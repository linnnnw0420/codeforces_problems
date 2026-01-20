#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, m, h;
    cin >> n >> m >> h;
    vector<int> a(n);
    vector<int> b(n, h);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) {
        b[i] -= a[i];
    }
    vector<int> bi(m), ci(m);
    for (int i = 0; i < m; ++i) cin >> bi[i] >> ci[i];
    int left = 0;
    for (int i = 0; i < m; ++i) {
        b[bi[i]-1] -= ci[i];
        if (b[bi[i]-1] < 0) {
            left = i + 1;
            b[bi[i]-1] = h - a[bi[i]-1];
        }
    }
    for (int i = left; i < m; ++i) {
        a[bi[i]-1] += ci[i];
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