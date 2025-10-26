#include <iostream>
using namespace std;

class Computer {
protected:
    double ramSize;          // in GB
    double processorSpeed;   // in GHz
    double cost;

public:
    Computer(double ram, double speed) : ramSize(ram), processorSpeed(speed) {
        calc_cost();
    }

    void calc_cost() {
        cost = 250; // Base cost
        if (ramSize > 4 && processorSpeed > 2.2) {
            cost += 50;
        }
    }

    double get_cost() {
        return cost;
    }
};

class Laptop : public Computer {
public:
    // Default Constructor
    Laptop() : Computer(3, 4.2) {}

    // Copy Constructor
    Laptop(const Laptop &other) : Computer(other.ramSize, other.processorSpeed) {}

    // Destructor
    ~Laptop() {
        cout << "Laptop object destroyed." << endl;
    }
};

int main() {
    Laptop hp;  // Default  
    Laptop dell(hp);  // Copy constructor

    cout << "Cost of Hp Laptop: $" << hp.get_cost() << endl;
    cout << "Cost of Dell Laptop: $" << dell.get_cost() << endl;

    return 0;
}
