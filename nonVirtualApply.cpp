// Base class Employee with a non-virtual work() function.
// Manager hides the base function with its own work() function.
#include <iostream>
using namespace std;

class Employee {
public:
    void work() {
        cout << "Employee works\n";
    }
};

class Manager : public Employee {
public:
    void work() {
        cout << "Manager manages the team\n";
    }
};

int main() {
    Employee* e = new Manager();
    e->work();
    delete e;

    return 0;
}
