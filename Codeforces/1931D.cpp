#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    ll n, x, y;
    std::cin >> n >> x >> y;
    vector<ll> a(n);
    ll ans = 0;
    for (auto &b : a) std::cin >> b;
    map<pair<ll, ll>, int> m;
    for (auto i = 0; i < n; ++i) {
        ll xi = ((-a[i] % x) + x) % x;
        ll yi = a[i] % y;
        pair<ll, ll> target(xi, yi);
        if (m.contains(target)) {
            ans += m[target];
        }
        pair<ll, ll> curr(a[i] % x, a[i] % y);
        m[curr] += 1;
    }
    std::cout << ans << '\n';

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