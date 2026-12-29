#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    std::string s;
    std::cin >> n >> s;
    std::vector<int> a(26), b(26);
    for (int i = n - 1; i >= 0; --i) {
        ++b[s[i] - 97];
    }
    int ans = 1;
    for (int i = 0; i < n; ++i) {
        ++a[s[i] - 97];
        --b[s[i] - 97];
        int counta = 0, countb = 0;
        for (int j = 0; j < 26; ++j) {
            if (a[j] > 0) ++counta;
            if (b[j] > 0) ++countb;
        }
        ans = std::max(ans, counta + countb);
    }
    std::cout << ans << "\n";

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