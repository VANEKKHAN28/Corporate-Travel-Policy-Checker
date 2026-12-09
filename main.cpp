
#include <iostream>
#include <string>
using namespace std;

// Fare limits for different grades
const double GRADE_A_CAP = 30000;
const double GRADE_B_CAP = 18000;
const double GRADE_C_CAP = 10000;

// Employee Class
class Employee
{
private:
    int empId;
    string empName;
    char grade;

public:
    Employee(int id, string name, char g)
    {
        empId = id;
        empName = name;
        grade = g;
    }

    void displayEmployee()
    {
        cout << "\nEmployee ID: " << empId;
        cout << "\nEmployee Name: " << empName;
        cout << "\nEmployee Grade: " << grade << endl;
    }

    // Friend function declaration
    friend void checkPolicy(const Employee &, const class Booking &);
};

// Booking Class
class Booking
{
private:
    string travelClass;
    double fare;

public:
    Booking(string tClass, double f)
    {
        travelClass = tClass;
        fare = f;
    }

    void displayBooking()
    {
        cout << "\nTravel Class: " << travelClass;
        cout << "\nBooking Fare: Rs. " << fare << endl;
    }

    // Friend function declaration
    friend void checkPolicy(const Employee &, const Booking &);
};

// Friend Function Definition
void checkPolicy(const Employee &e, const Booking &b)
{
    double fareCap = 0;
    bool classAllowed = false;

    // Checking employee grade
    if (e.grade == 'A')
    {
        fareCap = GRADE_A_CAP;

        if (b.travelClass == "Business" ||
            b.travelClass == "First")
        {
            classAllowed = true;
        }
    }
    else if (e.grade == 'B')
    {
        fareCap = GRADE_B_CAP;

        if (b.travelClass == "Premium Economy" ||
            b.travelClass == "Economy")
        {
            classAllowed = true;
        }
    }
    else if (e.grade == 'C')
    {
        fareCap = GRADE_C_CAP;

        if (b.travelClass == "Economy")
        {
            classAllowed = true;
        }
    }
    else
    {
        cout << "\nInvalid Employee Grade!";
        return;
    }

    cout << "\nAllowed Fare Limit: Rs. " << fareCap;

    // Checking policy
    if (classAllowed && b.fare <= fareCap)
    {
        cout << "\nBooking Status: APPROVED";
    }
    else
    {
        cout << "\nBooking Status: POLICY VIOLATION";

        if (!classAllowed)
        {
            cout << "\nReason: Travel class is not allowed.";
        }

        if (b.fare > fareCap)
        {
            cout << "\nExcess Fare: Rs. "
                 << b.fare - fareCap;
        }
    }

    cout << endl;
}

// Main Function
int main()
{
    cout << "====================================\n";
    cout << "  CORPORATE TRAVEL POLICY CHECKER\n";
    cout << "====================================\n";

    // Creating Employee object
    Employee e1(101, "Vanek", 'A');

    // Creating Booking object
    Booking b1("Business", 25000);

    // Display employee details
    cout << "\n----- Employee Details -----";
    e1.displayEmployee();

    // Display booking details
    cout << "\n----- Booking Details -----";
    b1.displayBooking();

    // Checking company travel policy
    cout << "\n----- Policy Checking -----";
    checkPolicy(e1, b1);

    return 0;
}
