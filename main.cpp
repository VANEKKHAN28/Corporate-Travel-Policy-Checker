
#include <iostream>
#include <string>
#include <stdexcept>
#include <limits>
using namespace std;
// Fare limits for different employee grades
const double GRADE_A_CAP = 30000.0;
const double GRADE_B_CAP = 18000.0;
const double GRADE_C_CAP = 10000.0;
// Employee Class
class Employee
{
private:
    int empId;
    string empName;
    char grade;
public:
    Employee()
    {
        empId = 0;
        empName = "";
        grade = 'C';
    }
    Employee(int id, string name, char g)
    {
        empId = id;
        empName = name;
        grade = g;
    }
    void displayEmployee() const
    {
        cout << "\nEmployee ID: " << empId;
        cout << "\nEmployee Name: " << empName;
        cout << "\nEmployee Grade: " << grade << endl;
    }
    friend void checkPolicy(const Employee &, const class Booking &);
};
// Booking Class
class Booking
{
private:
    string travelClass;
    double fare;

public:
    Booking()
    {
        travelClass = "";
        fare = 0;
    }
    Booking(string tClass, double f)
    {
        travelClass = tClass;
        fare = f;
    }
    void displayBooking() const
    {
        cout << "\nTravel Class: " << travelClass;
        cout << "\nBooking Fare: Rs. " << fare << endl;
    }

    friend void checkPolicy(const Employee &, const Booking &);
};
// Custom Exception Class
class PolicyViolation : public runtime_error
{
private:
    double fareCap;
    double excessFare;
public:
    PolicyViolation(string message, double cap, double excess)
        : runtime_error(message)
    {
        fareCap = cap;
        excessFare = excess;
    }
    double getFareCap() const
    {
        return fareCap;
    }

    double getExcessFare() const
    {
        return excessFare;
    }
};
// Friend Function for Policy Checking
void checkPolicy(const Employee &e, const Booking &b)
{
    double fareCap = 0;
    bool classAllowed = false;
    string reason = "";
    // Grade-wise policy checking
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
        throw runtime_error("Invalid employee grade!");
    }
    // Check travel class
    if (!classAllowed)
    {
        reason += "Travel class is not allowed. ";
    }
    // Check fare limit
    if (b.fare > fareCap)
    {
        reason += "Booking fare exceeds the allowed limit. ";
    }
    // Throw exception for policy violation
    if (!reason.empty())
    {
        double excess = (b.fare > fareCap)
                            ? b.fare - fareCap
                            : 0;

        throw PolicyViolation(reason, fareCap, excess);
    }
    cout << "\nBooking Status: APPROVED";
    cout << "\nAllowed Fare Cap: Rs. " << fareCap << endl;
}
int main()
{
    const int MAX = 100;
    Employee employees[MAX];
    Booking bookings[MAX];
    int n;
    int approved = 0;
    int rejected = 0;
    cout << "\n    CORPORATE TRAVEL POLICY CHECKER"<<endl;
    // Input number of employees
    cout << "\nEnter number of employees: ";
    cin >> n;
    if (cin.fail() || n <= 0 || n > MAX)
    {
        cout << "\nInvalid number of employees!";
        return 1;
    }
    // Input employee and booking information
    for (int i = 0; i < n; i++)
    {
        int id;
        string name;
        char grade;
        string travelClass;
        double fare;
        cout << "\nEnter Employee " << i + 1 << " Details"<<endl;
        cout << "\nEmployee ID: ";
        cin >> id;

        if (cin.fail() || id <= 0)
        {
            cout << "\nInvalid Employee ID!";
            return 1;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Employee Name: ";
        getline(cin, name);
        if (name.empty())
        {
            cout << "\nEmployee name cannot be empty!";
            return 1;
        }
        cout << "Employee Grade (A/B/C): ";
        cin >> grade;
        if (cin.fail())
        {
            cout << "\nInvalid grade input!";
            return 1;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Travel Class (Business/First/Premium Economy/Economy): ";
        getline(cin, travelClass);
        cout << "Booking Fare: ";
        cin >> fare;
        if (cin.fail() || fare <= 0)
        {
            cout << "\nInvalid booking fare!";
            return 1;
        }
        employees[i] = Employee(id, name, grade);
        bookings[i] = Booking(travelClass, fare);
    }
    // Policy checking report
    cout << "\nPOLICY CHECKING REPORT"<<endl;
    for (int i = 0; i < n; i++)
    {
        cout << "\n\nEmployee Record: " << i + 1;
        employees[i].displayEmployee();
        bookings[i].displayBooking();
        try
        {
            checkPolicy(employees[i], bookings[i]);
            approved++;
        }
        catch (const PolicyViolation &ex)
        {
            rejected++;
            cout << "\nBooking Status: POLICY VIOLATION";
            cout << "\nReason: " << ex.what();

            cout << "\nAllowed Fare Cap: Rs. "
                 << ex.getFareCap();

            cout << "\nExcess Fare: Rs. "
                 << ex.getExcessFare() << endl;
        }
        catch (const exception &ex)
        {
            rejected++;
            cout << "\nBooking Status: ERROR";
            cout << "\nReason: " << ex.what() << endl;
        }
    }
    // Final Summary
    cout << "\nFINAL SUMMARY "<<endl;
    cout << "\nTotal Bookings: " << n;
    cout << "\nApproved Bookings: " << approved;
    cout << "\nRejected Bookings: " << rejected;
    cout << "\nPOLICY CHECKING COMPLETED"<<endl;
   return 0;
}
