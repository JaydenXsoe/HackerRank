#include <iostream>
#include <string>

using namespace std;

int main() {
    string food = "pizza";
    cout << &food << '\n';

    string* ptr = &food;
    cout << ptr;
    return 0;
}