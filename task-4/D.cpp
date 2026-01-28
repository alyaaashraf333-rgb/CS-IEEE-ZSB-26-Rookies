#include <bits/stdc++.h>
using namespace std;
string s2;
int target;
int correct =0;
int total =0;

void dfs(int idx, int pos) {
  
    if (idx == s2.size()) {
        total++;
        if (pos == target)
            correct++;
        return;
    }

    if (s2[idx] == '+') {
        dfs(idx + 1, pos + 1);
    }
    else if (s2[idx] == '-') {
        dfs(idx + 1, pos - 1);
    }
    else { 
        dfs(idx + 1, pos + 1); 
        dfs(idx + 1, pos - 1); 
    }
}

int main() {
    string s1;
    cin >> s1 >> s2;
    target = 0;
    for (char c : s1) {
        if (c == '+') target++;
        else target--;
    }

    dfs(0, 0);

    double ans = (double) correct / total;
    cout << fixed << setprecision(12) << ans << endl;
}