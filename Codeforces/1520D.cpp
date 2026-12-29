#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    ll n;
    std::cin >> n;
    vector<ll> a(n);
    for(auto &x : a) std::cin >> x;
    map<ll, ll> m;
    ll ans = 0;
    for (auto i = 0; i < n; ++i) {
        ll v = a[i] - i;
        auto it = m.find(v);
        if (it != m.end()) ans += it->second;
        m[v] += 1;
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