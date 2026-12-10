[README (1).md](https://github.com/user-attachments/files/36173839/README.1.md)
# Corporate Travel Policy Checker (C++)

## Overview

The **Corporate Travel Policy Checker** is a console-based C++
application that checks employee travel bookings against company travel
policies. It uses employee grades to determine the permitted travel
classes and maximum booking fares.

The program displays the details of each employee and booking, approves
valid bookings, reports policy violations, and prints a final summary.

## Features

-   Stores employee ID, name, and grade.
-   Stores booking travel class and fare.
-   Applies grade-wise travel policies.
-   Checks whether the selected travel class is allowed.
-   Checks whether the booking fare is within the permitted limit.
-   Uses a custom exception class to report policy violations.
-   Displays the allowed fare cap and excess fare.
-   Validates basic user inputs.
-   Displays approved and rejected booking counts.

## Travel Policy

  Employee Grade   Allowed Travel Classes       Maximum Fare
  ---------------- -------------------------- --------------
  A                Business, First                Rs. 30,000
  B                Premium Economy, Economy       Rs. 18,000
  C                Economy                        Rs. 10,000

A booking is approved only when both its travel class and fare satisfy
the employee's grade policy.

## C++ Concepts Used

-   **Classes and Objects:** `Employee` and `Booking` represent employee
    and booking records.
-   **Encapsulation:** Data members are private and accessed through
    class member functions or the friend function.
-   **Constructors:** Default and parameterized constructors initialize
    objects.
-   **Friend Function:** `checkPolicy()` accesses the private members of
    both classes to verify the booking.
-   **Inheritance:** `PolicyViolation` inherits from the standard
    `runtime_error` class.
-   **Exception Handling:** `try`, `catch`, and `throw` handle policy
    violations and invalid grades.
-   **Arrays of Objects:** Arrays store multiple employees and bookings.
-   **Input Handling:** `getline()` reads names and travel classes
    containing spaces.

## Program Workflow

1.  Enter the number of employees and bookings.
2.  Enter each employee's ID, name, and grade.
3.  Enter the booking's travel class and fare.
4.  The program displays each employee and booking record.
5.  The policy checker verifies the travel class and fare.
6.  Valid bookings are marked **APPROVED**.
7.  Invalid bookings display the reason, allowed fare cap, and excess
    fare (if applicable).
8.  A final summary shows total, approved, and rejected bookings.

## Requirements

-   A C++ compiler (such as GCC or MinGW).
-   Visual Studio Code or another C++ editor.
-   C++11 or later.

## How to Compile and Run

### Using a terminal with GCC

Save the source code as `main.cpp`, then run:

``` bash
g++ -std=c++11 main.cpp -o travel_policy_checker
```

Run the program:

**Windows:**

``` bash
travel_policy_checker.exe
```

**Linux/macOS:**

``` bash
./travel_policy_checker
```

## Example Input

``` text
Enter number of employees: 3

Employee ID: 101
Employee Name: Rahul Sharma
Employee Grade (A/B/C): A
Travel Class (Business/First/Premium Economy/Economy): Business
Booking Fare: 25000

Employee ID: 102
Employee Name: Priya Verma
Employee Grade (A/B/C): B
Travel Class (Business/First/Premium Economy/Economy): Economy
Booking Fare: 12000

Employee ID: 103
Employee Name: Amit Kumar
Employee Grade (A/B/C): C
Travel Class (Business/First/Premium Economy/Economy): Business
Booking Fare: 15000
```

## Expected Result Summary

-   Rahul Sharma: Approved (Grade A permits Business, and the fare is
    within the cap).
-   Priya Verma: Approved (Grade B permits Economy, and the fare is
    within the cap).
-   Amit Kumar: Policy violation (Grade C does not permit Business, and
    the fare exceeds the cap).

The final summary reports the total number of bookings and the approved
and rejected counts.

## Project Structure

``` text
Corporate-Travel-Policy-Checker/
│
├── main.cpp
└── README.md
```

## Notes

-   Enter grades as uppercase `A`, `B`, or `C`.
-   Enter travel class names exactly as shown in the program prompts,
    including capitalization and spaces.
-   The program supports up to 100 records in one execution.
-   The fare cap is checked separately from the travel-class permission,
    so a booking can report both violations.

Created as a C++ Object-Oriented Programming (OOP) project.
## Author

**Name:** VANEK

**Course:** B.Tech -> AI&DS

**Year:** Second Year

**Project:** Corporate Travel Policy Checker
**Programming Language:** C++

## License

This project is created for educational purposes as part of academic
learning and practical implementation of object oriented programing.
