#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    static int count;  // Static data member 

public:
    // Constructor
    Student(int r, string n) {
        rollNo = r;
        name = n;
        count++;  
    }

    
    static void showCount() {
        cout << "Total number of students: " << count << endl;
    }

    
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }
};

int Student::count = 0;

int main() {
    Student s1(601, "Manas Bansal");
    Student s2(602, "Manas soni");

    s1.display();
    s2.display();

    
    Student::showCount();

    return 0;
}
