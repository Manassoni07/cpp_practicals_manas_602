#include <iostream>
using namespace std;

class Student {
private:
    string name;

public:
    // Constructor
    Student(string n) {
        name = n;
        cout << "Constructor called for " << name << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    Student s1("Manas");
    
    return 0;
}
