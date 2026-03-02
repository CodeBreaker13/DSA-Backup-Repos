// #include <iostream>
// #include <vector>
// #include <cmath>
// using namespace std;

// bool isGood(int a, int b) {
//     return b != 0 && (a % b == abs(a - b));
// }

// int main() {
//     vector<int> goodNumbers;

//     for (int a = 1; a <= 9; ++a) {
//         for (int b = 1; b <= 9; ++b) {
//             int num = a * 10 + b;
//             if (isGood(a, b)) {
//                 goodNumbers.push_back(num);
//             }
//         }
//     }

//     cout << "Gourav’s Good Numbers (from 10 to 99):\n";
//     for (int x : goodNumbers) {
//         cout << x << " ";
//     }
//     cout << "\nCount = " << goodNumbers.size() << endl;

//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int l, r;
        cin >> l >> r;
        int cnt = 0;
        for (int num = l; num <= r; num++) {
            int a = num / 10;
            int b = num % 10;
            int diff = abs(a - b);
            if (diff == 0) continue; 
            if (a % diff == diff) cnt++;
            else if (a % b == diff) cnt++;
            else if (a % diff == b) cnt++;
            else if (a % diff == abs(a - diff)) cnt++;
        }
        cout << cnt << endl;
    }
    return 0;
}


