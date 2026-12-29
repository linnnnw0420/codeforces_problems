#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    ll n, x, y;
    std::cin >> n >> x >> y;
    vector<ll> a(n);
    ll sum = 0;
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
        sum += a[i];
    }
    ll upper = sum - 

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