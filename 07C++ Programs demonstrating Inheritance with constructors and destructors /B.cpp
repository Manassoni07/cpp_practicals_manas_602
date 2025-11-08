#include <iostream>
using namespace std;

class Person {
protected:
    string name;
public:
    void setName(string n) {
        name = n;
    }
};

class Student : public Person {
protected:
    int rollNo;
public:
    void setRoll(int r) {
        rollNo = r;
    }
};

class Result : public Student {
    int marks;
public:
    void setMarks(int m) {
        marks = m;
    }
    void display() {
        cout << "Name: " << name << ", Roll No: " << rollNo << ", Marks: " << marks << endl;
    }
};

int main() {
    Result r;
    r.setName("Manas");
    r.setRoll(602);
    r.setMarks(95);
    r.display();
    return 0;
}
