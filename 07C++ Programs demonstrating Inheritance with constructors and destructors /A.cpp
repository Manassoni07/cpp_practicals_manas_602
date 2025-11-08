#include <iostream>
using namespace std;

class Student {
protected:
    string name;
    int rollNo;
public:
    void setData(string n, int r) {
        name = n;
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
    r.setData("Manas", 602);
    r.setMarks(90);
    r.display();
    return 0;
}
