#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n, l, r;
    std::cin >> n >> l >> r;
    vector<int> a(n);
    for(auto &x : a) std::cin >> x;
    ll cnt = 0;
    sort(a.begin(), a.end());
    for (int i = 1; i < n; ++i) {
        auto left = lower_bound(a.begin(), a.begin() + i, l - a[i]);
        auto right = upper_bound(a.begin(), a.begin() + i, r - a[i]);
        cnt += right - left;
    }
    std::cout << cnt << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}