#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k, d;
    ll mod = 1e9 + 7;
    std::cin >> n >> k >> d;
    vector<ll> dp1(n + 1), dp2(n + 1);
    dp1[0] = 1, dp2[0] = 1;
    for (auto i = 1; i <= n; ++i) {
        for (auto j = 1; j <= k; ++j) {
            if (i < j) break;
            dp1[i] += (dp1[i - j]) % mod;
        }
        for (auto j = 1; j < d; ++j) {
            if (i < j) break;
            dp2[i] += (dp2[i - j]) % mod;
        }
    }   
    ll ans = (((dp1[n] - dp2[n]) % mod) + mod) % mod;
    std::cout << ans << '\n';
    return 0;
}
