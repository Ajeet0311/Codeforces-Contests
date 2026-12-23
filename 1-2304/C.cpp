#include <bits/stdc++.h>
using namespace std;
using ll = unsigned long long;

void solve() {
    
    int n, s;
    cin >> n >> s;

    int diff =  s - (n*(n+1) >> 1);

    if (diff < 0) cout << -1;
    else{

        int q = diff/n;
        int r = diff%n;

        for (int i = 1; i <= n; i++){
            int term = i + q;
            if (i > n - r) term++;
            cout << term << " ";
        }
    }

    cout << "\n";
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();

    return 0;
}