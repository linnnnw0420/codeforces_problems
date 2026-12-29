#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, m, h;
    cin >> n >> m >> h;
    vector<int> a(n);
    vector<int> b(n, h);
    vector<int> touched;
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) {
        b[i] -= a[i];
    }
    vector<int> bi(m), ci(m);
    int left = 0;
    for (int i = 0; i < m; ++i) cin >> bi[i] >> ci[i];
    for (int i = 0; i < m; ++i) {
        b[bi[i] - 1] -= ci[i];
        touched.push_back(bi[i] - 1);
        if (b[bi[i] - 1] < 0) {
            for (int j = 0; j < touched.size(); ++j){
                b[touched[j]] = h - a[touched[j]];
            }
            touched.clear();
        }
        
    } 
    for (int i = 0; i < n; ++i) {
        a[i] = h - b[i];
    }
    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}