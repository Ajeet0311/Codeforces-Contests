#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    
    int n, m;
    cin >> n >> m;
    vector<string> s(n);
    for (int i = 0; i < n; i++){
        cin >> s[i];
    }

    priority_queue<pair<int,int>> maxHeap;

    for (int i = 0; i < n; i++){
        int sum = 0;
        for (int j = 0; j < m; j++){
            if (s[i][j] == '#') sum++;
        }
        maxHeap.push({sum,i});
    }

    int prev = maxHeap.top().second;
    maxHeap.pop();
    int cur;
    while (!maxHeap.empty()){
        cur = maxHeap.top().second;

        for (int i = 0; i < m; i++){
            if (s[cur][i] == '#' && s[prev][i] == '.'){
                cout << "No" << "\n";
                return;
            }
        }

        prev = cur;
        maxHeap.pop();
    }

    cout << "Yes" << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();

    return 0;
}