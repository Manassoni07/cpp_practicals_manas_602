#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    static int count;   

public:
    
    Student(string n) {
        name = n;
        rollNo = ++count;   
    }

    
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }

    
    void showCount() {
        cout << "Total Students: " << count << endl;
    }
};


int Student::count = 0;

int main() {
    Student s1("Manas");
    Student s2("mayank");
    Student s3("Ravi");

    s1.display();
    s2.display();
    s3.display();

    
    s3.showCount();

    return 0;
}
