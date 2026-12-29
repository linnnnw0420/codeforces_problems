#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    std::cin >> n;
    vector<int> a(n);
    for (auto &x : a) std::cin >> x;
    vector<array<int, 3>> dp(n);
    dp[0][0] = 1;
    dp[0][1] = (a[0] == 0 || a[0] == 2) ? 1 : 0;
    dp[0][2] = (a[0] == 0 || a[0] == 1) ? 1 : 0;

    for (int i = 1; i < n; ++i) {
        if (a[i] == 0) {
            dp[i][0] = min({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]}) + 1;
            dp[i][1] = 1e9;
            dp[i][2] = 1e9;
        }
        else if (a[i] == 1) {
            dp[i][1] = min(dp[i - 1][0], dp[i - 1][2]);
            dp[i][0] = 1 + min({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
            dp[i][2] = 1e9;
        }
        else if (a[i] == 2) {
            dp[i][2] = min(dp[i - 1][0], dp[i - 1][1]);
            dp[i][0] = 1 + min({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
            dp[i][1] = 1e9;
        }
        else {
            dp[i][1] = min(dp[i - 1][0], dp[i - 1][2]);
            dp[i][0] = 1 + min({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
            dp[i][2] = min(dp[i - 1][1], dp[i - 1][0]);
        }
    }

    std::cout << min({dp[n - 1][0], dp[n - 1][1], dp[n - 1][2]}) << '\n';

    return 0;
}