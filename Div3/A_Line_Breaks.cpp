#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, m;
    std::cin >> n >> m;
    vector<string> a(n);
    for(auto &x : a) std::cin >> x;
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i].size() > m) {
            break;
        }
        m -= a[i].size();
        ++ans;
    }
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