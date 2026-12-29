#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(std::pair<int, int> &p1, std::pair<int, int> &p2){
    if (p1.first > p2.first){
        return 1;
    }
    else if (p1.first == p2.first){
        return p1.second < p2.second;
    }
    return 0;
}
void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> a(n);
    for (auto &x : a) std::cin >> x;
    for (int i = 0; i < n; ++i) {
        if (a[i] % k == 0) {
            a[i] = k;
            continue;
        }
        a[i] %= k;
    }
    std::vector<std::pair<int, int>> p(n);
    for(int i = 0; i < n; ++i) {
        p[i].first = a[i], p[i].second = i + 1;
    }
    std::sort(p.begin(), p.end(), cmp);
    for (int i = 0; i < n; ++i) {
        std::cout << p[i].second << " ";
    }
    std::cout << "\n";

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