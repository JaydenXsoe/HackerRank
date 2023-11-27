#include <iostream>
using namespace std;

int main() {
    int d {2};
    int a {5};
    double ans = static_cast<float>(d) / a;

    cout.precision(6);
    cout << fixed;
    cout << ans;
    return 0;
}