#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    int cnt0 = 0, cnt1 = 0;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (a[i] == 0) cnt0++;
        if (a[i] == 1) cnt1++;
    }
    if (cnt0 == 0) {
        cout << "NO\n";
        return;
    }
    if (cnt0 >= 2 && cnt1 > 0) {
        cout << "YES\n";
        return;
    }
    if (cnt0 >= 2 && cnt1 < 1) {
        cout << "NO\n";
        return;
    }
    if (cnt0 == 1) {
        cout << "YES\n";
    }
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