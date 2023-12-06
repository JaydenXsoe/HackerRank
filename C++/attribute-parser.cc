#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    // x = # of tags, y = # of queries
    int x,y;
    cin >> x >> y;

    cout << x << endl;
    cout << y << endl;

    string tag;
    string query;
    vector<string> tags;
    vector<string> queries;

    for (int i = 0; i < x; i++) {
        getline(cin, tag);
        tags.push_back(tag);
        cout << tags[i] << endl;
    }

    for (int i = 0; i < y; i++) {
        getline(cin, query);
        queries.push_back(query);
        cout << queries[i] << endl;
    }

    return 0;
}