#include <iostream>
using namespace std;

class Employee {
protected:
    string name;
    int employeeNumber;
    string highestDgree;
    int rank;
    float salary;
    float bonus;

public:
    // Default constructor
    Employee() : name(""), employeeNumber(0), highestDgree(""), rank(0), salary(0.0), bonus(0.0) {}

    // Parameterized constructor
    Employee(string n, int num, string degree, int r, float s, float b)
        : name(n), employeeNumber(num), highestDgree(degree), rank(r), salary(s), bonus(b) {}

    // Method to read employee details
    void readDetails() {
        cout << "Enter Employee name: ";
        cin.ignore(); // To clear buffer before getline
        getline(cin, name);
        cout << "Enter Employee number: ";
        cin >> employeeNumber;
        cin.ignore(); // Clear buffer before next getline
        cout << "Enter Highest Degree: ";
        getline(cin, highestDgree);
        cout << "Enter rank: ";
        cin >> rank;
        cout << "Enter Salary: ";
        cin >> salary;
        
    }

    // Method to display employee details
    void displayDetails() {
        cout << "Employee Name: " << name << endl;
        cout << "Employee Number: " << employeeNumber << endl;
        cout << "Highest Degree: " << highestDgree << endl;
        cout << "Rank: " << rank << endl;
        cout << "Salary: " << salary << endl;
    }
};

class SecondedEmployee : public Employee {
public:
    // Default constructor
    SecondedEmployee() : Employee() {}

    // Parameterized constructor
    SecondedEmployee(string n, int num, string degree, int r, float s, float b)
        : Employee(n, num, degree, r, s, b) {
        calculateBonus();
    }

    // Method to calculate bonus based on rank
    void calculateBonus() {
        if (rank > 9) {
            bonus = 0.2f * salary;
        } else {
            bonus = 0.0f;
        }
    }

    // Override readDetails to include bonus calculation
    void readDetails() {
        Employee::readDetails();
        calculateBonus(); // Recalculate bonus after reading input
    }

    void displayPay() {
        Employee::displayDetails();
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << salary + bonus << endl;
    }
};

class TrainingEmployee : public Employee {
public:
    void sendDetailsOnline() {
        Employee::displayDetails();
        cout << "Status: Details sent Online for Approval." << endl;
    }
};

int main() {
    SecondedEmployee emp1;
    cout << "Enter details for Seconded Employee: \n";
    emp1.readDetails();
    emp1.displayPay();

    return 0;
}
