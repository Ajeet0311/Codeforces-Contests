#include <bits/stdc++.h>
using namespace std;
using ll = unsigned long long;

void solve() {
    
    string s;
    cin >> s;

    if (s.back() == 'L') cout << -1;
    else{
        ll ans = 3;
        for (int i = s.length()-2; i >= 0; i--){
            if (s[i] == 'S') ans = 2*ans + 1;
            else ans++;
        }
        cout << ans;
    }

    cout <<"\n";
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