#include <iostream>
using namespace std;

class Sports {
protected:
    int sportMarks;
public:
    void setSportMarks(int sm) {
        sportMarks = sm;
    }
};

class Academics {
protected:
    int academicMarks;
public:
    void setAcademicMarks(int am) {
        academicMarks = am;
    }
};

class Student : public Sports, public Academics {
    string name;
public:
    void setName(string n) {
        name = n;
    }
    void display() {
        cout << "Name: " << name << ", Total Marks: " << sportMarks + academicMarks << endl;
    }
};

int main() {
    Student s;
    s.setName("Manas");
    s.setSportMarks(40);
    s.setAcademicMarks(50);
    s.display();
    return 0;
}
