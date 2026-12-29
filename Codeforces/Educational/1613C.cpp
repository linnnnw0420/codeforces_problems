#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    ll n, h;
    std::cin >> n >> h;
    vector<ll> a(n);
    for(auto &x : a) std::cin >> x;
    if (n >= h) {
        std::cout << 1 << '\n';
        return;
    }
    ll r = h;
    ll l = 1;
    while (l < r){
        ll mid = (r + l) / 2;
        ll damage = 0;
        for (int i = 0; i < n - 1; ++i) {
            if (a[i] + mid >= a[i + 1]) {
                damage += a[i + 1] - a[i];
            }
            else {
                damage += mid;
            }
        }
        damage += mid;
        if (damage >= h) {
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    std::cout << l << '\n';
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