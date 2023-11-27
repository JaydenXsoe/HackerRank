/* HackerRank: C++ Variable Sized Array
 * Created: 22-Nov-23 ~@06:42:47
 * author: Virosh
 * url: https://www.hackerrank.com/challenges/variable-sized-arrays/problem?isFullScreen=true
 */
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    
    /* Space seperated
     * First line:
     * input: n = num of variable length arrays
     *        q = num of queries
     * 
     // Sample Input:
     * 2 2
     * 3 1 5 4
     * 5 1 2 8 9 3
     * 0 1
     * 1 3
     */

    /* n = 2, q = 2
     * Traverse through 2 variable sized arrays,
     * Query item in the second index = 5,
     * Print value
     * Query item in 3rd index = 9
     * Print value
     */
    int n;
    int q;
    cin >> n >> q;

    cout << n << '\n';
    cout << q << '\n';

    int k;
    int j;

    vector<int> arr(n);

    for (int i = 0; i < q; i++) {
        for (k; k < i; k++) {
            ;
        }
    }

    
    return 0;
}
