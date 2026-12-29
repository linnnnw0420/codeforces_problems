#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    std::cin >> n;
    std::vector<std::vector<int>> a(n);
    int m = INT_MAX, s = 0, g = INT_MAX;
    for (int i = 0; i < n; ++i) {
        int l;
        std::cin >> l;
        a[i] = std::vector<int> (l);
        for (auto &x : a[i]) {
            std::cin >> x;
        }
        std::sort(a[i].begin(), a[i].end());
    }
    for (int i = 0; i < n; ++i) {
        m = std::min(m, a[i][0]);
        s += a[i][1];
        g = std::min(g, a[i][1]);
    }
    //std::cout << m << " " << s << " " << g << '\n';
    std::cout << m + s - g << "\n";

}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}