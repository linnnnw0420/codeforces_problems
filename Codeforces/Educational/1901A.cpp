#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, x;
    std::cin >> n >> x;
    vector<int> a(n);
    for (auto &x : a) std::cin >> x;
    int prev = 0;
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        ans = std::max(ans, a[i] - prev);
        prev = a[i];
    }

    ans = std::max(ans, (x - prev) * 2);
    std::cout << ans << "\n";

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