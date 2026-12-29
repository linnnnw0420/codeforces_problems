#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    ll n, k;
    std::cin >> n >> k;
    ll l = 2 * k - 1, r = n - 1;
    vector<ll> a(n);
    ll sum = 0;
    for (auto i = 0; i < n; ++i) {
        std::cin >> a[i];
        sum += a[i];
    }
    sort(a.begin(), a.end());
    for (auto i = 0; i < 2 * k; ++i) {
        sum -= a[i];
    }
    ll ans = sum;
    for (auto i = 0; i < k; ++i) {
        sum += a[l] + a[l - 1];
        sum -= a[r - i];
        l -= 2;
        ans = std::max(sum, ans);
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