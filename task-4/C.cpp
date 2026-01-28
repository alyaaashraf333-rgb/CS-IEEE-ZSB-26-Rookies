#include <bits/stdc++.h>
using namespace std;

int n;
vector<long long> p;
long long ans = LLONG_MAX;

void dfs(int idx, long long sum1, long long sum2) {
    /
    if (idx == n) {
        ans = min(ans, llabs(sum1 - sum2));
        return;
    }

    dfs(idx + 1, sum1 + p[idx], sum2);

    dfs(idx + 1, sum1, sum2 + p[idx]);
}

int main() {
    cin >> n;
    p.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    dfs(0, 0, 0);

    cout << ans << endl;
    return 0;
}
