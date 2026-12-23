#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int maxi = *max_element(a.begin(),a.end());

    if (maxi == a[0] || maxi == a[n-1]) cout << maxi-1;
    else cout << maxi-2;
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