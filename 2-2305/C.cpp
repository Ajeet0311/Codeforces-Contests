#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    
    int n; 
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int claps = 1;
    for (int i = 1; i < n; i++){
        int diff = a[i] - a[i-1];
        if (diff > 1 || diff < -1){
            cout << -1 << "\n";
            return;
        }

        if (diff == 0) claps++;

        if (diff == -1){
            if (i > 1 && a[i-2] == a[i]) claps++;
        }
    }

    cout << claps << "\n";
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