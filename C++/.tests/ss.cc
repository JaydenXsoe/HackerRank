#include <iostream>
#include <sstream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    string str;
    cout << "Enter integers: ";
    cin >> str;

    stringstream ss(str);
    vector<int> x;
    char ch;
    int a;
    int c = 0;

    // Not storing last int value
    while (!ss.eof()) {
        ss >> a >> ch;
        x.push_back(a); 
        c += 1;
    }

    for (int i = 0; i < c; i++)
    {
        cout << x[i] << endl;
    }
    return 0;
}
