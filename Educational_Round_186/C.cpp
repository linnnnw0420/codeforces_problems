#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    std::cin >> n;
    vector<int> a(n), b(n), c(n);
    for (int i = 0; i < n; ++i) std::cin >> a[i];
    for (int i = 0; i < n; ++i) std::cin >> b[i];
    for (int i = 0; i < n; ++i) std::cin >> c[i];
    ll ans = 0;
    ll pair1 = 0, pair2 = 0;
    for (int i = 0; i < n; ++i) {
        bool flag = 1;
        for (int j = 0; j < n; ++j) {
            int a1 = (j + i) % n;
            if (a[a1] >= b[j]) {
                flag = 0;
                break;
            } 
        }
        if (flag) ++pair1;
    }
    for (int i = 0; i < n; ++i) {
        bool flag = 1;
        for (int j = 0; j < n; ++j) {
            int c1 = (j + i) % n;
            if (b[j] >= c[c1]) {
                flag = 0;
                break;
            }
        }
        if (flag) ++pair2;
    }
    ans = pair1 * pair2 * n;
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