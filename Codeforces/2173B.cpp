#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    cin >> n;
    vector<ll> r(n), b(n);
    for (int i = 0; i < n; ++i) std::cin >> r[i];
    for (int i = 0; i < n; ++i) std::cin >> b[i];
    vector<ll> maxn(n + 1), minn(n + 1);
    maxn[0] = 0, minn[0] = 0;
    for (int i = 1; i < n + 1; ++i) {
        maxn[i] = max(maxn[i - 1] - r[i - 1], b[i - 1] - minn[i - 1]);
        minn[i] = min(minn[i - 1] - r[i - 1], b[i - 1] - maxn[i - 1]);
    }
    std::cout<< maxn[n] << '\n';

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