#include <iostream>
using namespace std;
int main()
{
    // int =4 byte
    int age = 25;
    // float =4 byte && double =8 byte
    float PI = 3.14f; // jdi var er man shesh e f use na kri tahole compiler double hisebe dhore nei
    // double
    double price = 100.99;
    // bool =1 byte
    bool issafe = "true";

    cout << sizeof(age) << endl; // jei data type ta use krsi setar size , int=4byte,char=1byte
    cout << "hello world" << endl;
    cout << issafe << endl; // true->1 && false->0

    return 0;
}
