#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, q;
    std::cin >> n >> q;
    vector<int> a(n), prefix(n);
    for(auto &x : a) std::cin >> x;
    std::sort(a.begin(), a.end(), greater<>());
    prefix[0] = a[0];
    for (int i = 1; i < n; ++i) prefix[i] = prefix[i - 1] + a[i];
    for (int i = 0; i < q; ++i) {
        int target;
        std::cin >> target;
        auto ix = lower_bound(prefix.begin(), prefix.end(), target);
        auto ans = ix - prefix.begin();
        if (ans >= n) {
            std::cout << -1 << '\n';
        }
        else std::cout << ans + 1 << '\n';
    }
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