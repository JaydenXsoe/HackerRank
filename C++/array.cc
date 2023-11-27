#include <iostream>
#include <vector>
using namespace std;

int main() {
    int idx;
    cout << "Enter idx: ";
    cin >> idx;

    int arr[idx];

    for (int i = 0; i < idx; i++) {
        cout << "Enter num: ";
        cin >> arr[i];
    }

    for (int i = idx-1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}