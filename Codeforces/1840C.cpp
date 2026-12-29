#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n, k, q;
    std::cin >> n >> k >> q;
    std::vector<int> a(n);
    for (auto &x : a) std::cin >> x;
    int l = 0;
    int ans = 0;
    int r = 0;
    while (r < n) {
        if (q < a[r]) {
            //std::cout << "r = " << r << "\n";
            int length = r - l;
            if (length >= k) {
                ans += (length - k + 1) * (length - k + 2) / 2;
            }
            l = r + 1;
        }
        ++r;
    }
    //std::cout << "l = " << l << "\n";
    //std::cout << "r = " << r << "\n";
    if (r - l >= k){
        int length = r - l;
        ans += (length - k + 1) * (length - k + 2) / 2;
    }
    std::cout << ans << "\n";

}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    std::cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}