#include <sstream>
#include <vector>
#include <iostream>
using namespace std;

// Help url: https://www.techiedelight.com/split-a-string-into-a-vector-in-cpp/

vector<int> parseInts(string str) {
	// Complete this function
    //stringstream ss(str);
    stringstream ss(str);
    char ch;
    vector<int> x(istream_iterator<int>(ss), {});

    // Aslong as ss is not empty
    /*
    while (getline(ss,ch,',')) {
        if ;
    }
    */

    return x;
}

int main() {
    string str;
    cout << "Enter string of ints: ";
    cin >> str;
    cout << str.length() << '\n';

    vector<int> integers = parseInts(str);
    for(int i = 0; i < integers.size(); i++) {
        cout << integers[i] << "\n";
    }

    return 0;
}
