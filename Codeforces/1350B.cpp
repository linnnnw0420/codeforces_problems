#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    std::cin >> n;
    vector<int> s(n + 1);
    for (int i = 1; i <= n; ++i ) std::cin >> s[i];
    vector<int> dp(n + 1, 1);
    for (int i = 1; i <= n; ++i) {
        for (int j = 2 * i; j <= n; j += i) {
            if (s[i] < s[j]) {
                dp[j] = max(dp[j], dp[i] + 1);
            }
        }
    }
    int ans = *max_element(dp.begin(), dp.end());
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