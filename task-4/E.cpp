#include <bits/stdc++.h>
using namespace std;

string s;
vector<string> result;
bool used[8];

void backtrack(string current) {
    if (current.size() == s.size()) {
        result.push_back(current);
        return;
    }

    for (int i = 0; i < s.size(); i++) {
      
        if (used[i]) continue;

       
        if (i > 0 && s[i] == s[i - 1] && !used[i - 1]) continue;

        
        used[i] = true;
        backtrack(current + s[i]);
        used[i] = false; 
    }
}

int main() {
    cin >> s;
    sort(s.begin(), s.end());

    backtrack("");

    cout << result.size() << "\n";
    for (auto &str : result) {
        cout << str << "\n";
    }

    return 0;
}