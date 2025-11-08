#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    int marks;

public:
    
    Student() {
        name = "Unknown";
        rollNo = 0;
        marks = 0;
    }

    
    Student(string n, int r) {
        name = n;
        rollNo = r;
        marks = 0;
    }

    
    Student(string n, int r, int m) {
        name = n;
        rollNo = r;
        marks = m;
    }

    void display() {
        cout << "Name: " << name << " Roll No: " << rollNo << " Marks: " << marks << endl;
    }
};

int main() {
    Student s1;                   
    Student s2("Manas", 602);      
    Student s3("Ravi", 603, 90);   

    s1.display();
    s2.display();
    s3.display();

    return 0;
}
