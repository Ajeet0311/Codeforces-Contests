#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    if (a < l){
        if (k == 1){
            cout << a << "\n";
            return;
        }
        
        int total = 1;
        int t = a;

        while (t < l){
            t += d;
            if (t < l) total++;
            if (total == k){
                cout << t << "\n";
                return;
            }
        }

        if (t > r) cout << t + (k-total-1)*d;
        else cout << r+1 + (k-total-1)*d;
    }
    else{
        if (a > r) cout << a + (k-1)*d;
        else cout << r+1 + (k-1)*d;
    }

    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();

    return 0;
}