#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k;
    std::cin >> n >> k;
    vector<ll> a(n);
    for (auto &x : a) std::cin >> x;
    sort(a.begin(), a.end());
    ll l = a[n / 2];
    ll r = a[n - 1] + k + 1;
    while (l < r) {
        ll mid = (l + r) / 2;
        ll need = 0;
        for (ll i = n / 2; i < n; ++i) {
            need += std::max(mid - a[i], 0LL);
        }
        if (need > k) {
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    std::cout << l - 1 << '\n';

    return 0;
}