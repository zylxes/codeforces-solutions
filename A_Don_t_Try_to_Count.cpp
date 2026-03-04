#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    string x, s;
    cin >> x >> s;
    int k = 0;
    bool found = false;

    for (int i = 0; i <= 5; i++) {
        if (x.find(s)!=string::npos) {
            cout << k << "\n";
            found = true;
            return;
        }
        if (x.size() > 25)
        break;
        x += x;
        k++;
    }

    if (!found) {
        cout << "-1\n";
    }
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int Test = 1;
    cin >> Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}