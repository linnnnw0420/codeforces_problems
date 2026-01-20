#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    int range = -1;
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        if (s[i] == '1'){
            range = i + k;
        }
        if (s[i] == '0' && i > range) ++ans;
    }
    std::cout << ans << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}