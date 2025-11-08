#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int marks;

public:
    // Constructor
    Student(string n, int m) {
        name = n;
        marks = m;
    }

    // Declaration of friend function
    friend void showDetails(Student s);
};

// Definition of friend function
void showDetails(Student s) {
    cout << "Name : " << s.name << "and   Marks: " << s.marks << endl;
}

int main() {
    Student s1("Manas", 90);
    Student s2("Ravi", 85);

    showDetails(s1);
    showDetails(s2);

    return 0;
}
