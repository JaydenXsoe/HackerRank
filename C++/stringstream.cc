#include <sstream>
#include <vector>
#include <iostream>
using namespace std;

// Help url: https://www.techiedelight.com/split-a-string-into-a-vector-in-cpp/

vector<int> parseInts(string str) {
	// Complete this function
    stringstream ss(str);
    vector<int> x;
    int a;
    char ch;

    while (!ss.eof()) {
        ss >> a >> ch;
        x.push_back(a);
    }
    return x;
}

int main() {
    string str;
    cout << "Enter string of ints: ";
    cin >> str;
    //cout << str.length() << '\n';

    vector<int> integers = parseInts(str);
    for(int i = 0; i < integers.size(); i++) {
        cout << integers[i] << "\n";
    }

    return 0;
}
