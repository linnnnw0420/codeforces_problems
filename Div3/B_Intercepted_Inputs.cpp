#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int k;
    std::cin >> k;
    vector<int> a(k);
    for (int i = 0; i < k; ++i) std::cin >> a[i];
    int ans = k - 2;
    map<int, int> m;
    for (int i = 0; i < k; ++i) {
        ++m[a[i]];
    }
    for (int i = 0; i < k; ++i) {
        if (ans % a[i] == 0) {
            --m[a[i]];
            int a2 = ans / a[i];
            if (m[a2] >= 1) {
                std::cout << a[i] << " " << a2 << '\n';
                return;
            }
            ++m[a[i]];
        }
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