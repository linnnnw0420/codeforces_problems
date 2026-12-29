#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<ll> a(n);
    ll end = 0;
    unordered_map<ll, ll> counter;
    for (size_t i = 0; i < n; ++i) {
        std::cin >> a[i];
        ++counter[a[i]];
        end = max(end, a[i]);
    }
    vector<ll> dp(end + 1);
    dp[0] = 0;
    dp[1] = 1 * counter[1];
    for (auto i = 2; i < dp.size(); ++i) {
        dp[i] = max(dp[i - 1], dp[i - 2] + i * counter[i]);
    }
    std::cout << dp.back() << '\n';

    return 0;
}