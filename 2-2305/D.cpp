#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    
    int n;
    cin >> n;
    
    map<int,ll> cnt;
    int x;
    for (int i = 0; i < n; i++){
        cin >> x;
        cnt[x]++;
    }

    ll jumps = 0;
    for (auto [p,c] : cnt){
        if (p == 1 << 30)
            jumps += c*(c-1)/2;

        else if (c > 1){
            cnt[p + (p & -p)] += c-1;
            jumps += c-1;
        }
    }

    cout << jumps << "\n";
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