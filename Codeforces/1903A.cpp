#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> a(n);
    for (auto &x : a) std::cin >> x;
    if (is_sorted(a.begin(), a.end())) {
        std::cout << "YES\n";
        return;
    }
    if (k < 2) {
        std::cout << "NO\n";
        return;
    }
    else {
        std::cout << "YES\n";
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