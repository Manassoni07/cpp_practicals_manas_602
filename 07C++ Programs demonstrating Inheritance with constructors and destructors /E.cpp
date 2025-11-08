#include <iostream>
using namespace std;

class Student {
protected:
    int rollNo;
public:
    void setRoll(int r) {
        rollNo = r;
    }
};

class Test : virtual public Student {
protected:
    int marks1, marks2;
public:
    void setMarks(int m1, int m2) {
        marks1 = m1;
        marks2 = m2;
    }
};

class Sports : virtual public Student {
protected:
    int score;
public:
    void setScore(int s) {
        score = s;
    }
};

class Result : public Test, public Sports {
public:
    void display() {
        cout << "Roll No: " << rollNo << ", Total Marks: " << marks1 + marks2 + score << endl;
    }
};

int main() {
    Result r;
    r.setRoll(602);
    r.setMarks(45, 40);
    r.setScore(10);
    r.display();
    return 0;
}
