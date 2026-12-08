
#include <iostream>
#include <string>
using namespace std;

// Employee Class
class Employee
{
private:
    int empId;
    string empName;
    char grade;

public:
    // Parameterized Constructor
    Employee(int id, string name, char g)
    {
        empId = id;
        empName = name;
        grade = g;
    }

    // Function to display employee details
    void displayEmployee()
    {
        cout << "\nEmployee ID: " << empId;
        cout << "\nEmployee Name: " << empName;
        cout << "\nEmployee Grade: " << grade << endl;
    }
};

// Booking Class
class Booking
{
private:
    string travelClass;
    double fare;

public:
    // Parameterized Constructor
    Booking(string tClass, double f)
    {
        travelClass = tClass;
        fare = f;
    }

    // Function to display booking details
    void displayBooking()
    {
        cout << "\nTravel Class: " << travelClass;
        cout << "\nBooking Fare: Rs. " << fare << endl;
    }
};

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

    return 0;
}
