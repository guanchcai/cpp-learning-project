#include <iostream>
#include <functional>
using namespace std;

void myFunction();

void changeValue(int &num) {
    //c++ support changing the value directly where it is pointed at, thus changing the value without return
    num = 50;
}

int operate(int x, int y, function<int(int, int)> func) {
    return func(x, y);
}

// The main method
int main() {
    myFunction();  // call the function
    int val = 0;
    changeValue(val);
    cout << val;
    // this is a lambda:
    // [inside] the things inside gives it access to outside variables
    auto add = [](int a, int b) {
        return a + b;
    };

    cout << add(3, 4);
    cout << operate(10, 5, add) << endl;

    // Using a lambda instead of a named function
    cout << operate(10, 5, [](int a, int b){ return a * b; }) << endl;

    return 0;
}


// Function definition
void myFunction() {
    cout << "I just got executed!";
}