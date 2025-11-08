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
    void show() {
        cout << "Name: " << name << ", Roll No: " << rollNo << ", Marks: " << marks << endl;
    }
};

class Activity : public Student {
    string activity;
public:
    void setActivity(string a) {
        activity = a;
    }
    void show() {
        cout << "Name: " << name << ", Roll No: " << rollNo << ", Activity: " << activity << endl;
    }
};

int main() {
    Result r;
    Activity a;
    r.setData("Manas", 602);
    r.setMarks(88);
    a.setData("Manas", 602);
    a.setActivity("Football");
    r.show();
    a.show();
    return 0;
}
