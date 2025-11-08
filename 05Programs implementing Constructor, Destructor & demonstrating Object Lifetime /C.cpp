#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor called\n";
    }
    ~Demo() {
        cout << "Destructor called\n";
    }
};


Demo globalObj;

void func() {
    Demo localObj;        
    static Demo staticObj; 
    cout << "Inside function\n";
}

int main() {
    cout << "Inside main\n";
    func();
    cout << "Back to main\n";
    return 0;
}
