#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x;
    cin >> x;

    long long bestA = 1, bestB = x;

    for (long long a = 1; a * a <= x; a++) {
        if (x % a == 0) {
            long long b = x / a;
            if (__gcd(a, b) == 1) {
                if (max(a, b) < max(bestA, bestB)) {
                    bestA = a;
                    bestB = b;
                }
            }
        }
    }

    cout << bestA << " " << bestB << "\n";
    return 0;
}
