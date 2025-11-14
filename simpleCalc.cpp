#include <iostream>
#include <string>
#include <cmath>
using namespace std;

struct student {
    string name;
    int age;
    char grade;
};

int main() {
    string myString = "Hello";
    int x;
    cin >> x;
    cout << ((x < 10) ? "Less than 10" : "More than 10"); int i = 0;
    do {
    cout << i << "\n";
    i++;
    }
    while (i < 5);
    int myNumbers[5] = {10, 20, 30, 40, 50};
    for (int num : myNumbers) {
        cout << num << "\n";
    }
    cout << sizeof myNumbers;
    //sizeof is in bytes :O so be careful
    //Therefore size of list = sizeOf / sizeOf list[0]
    student me;
    me.name = "John";
    me.age = 19;
    me.grade = 'A';
    //& makes it refer to the same memory: string food; string &meal = food;
    //string* or int* is a pointer variable
}
