#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, m, k;
    std::cin >> n >> m >> k;
    vector<int> list(m);
    vector<int> know(n + 1);
    for (auto &x : list) std::cin >> x;
    for (int i = 0; i < k; ++i) {
        int tmp;
        std::cin >> tmp;
        know[tmp] = 1; 
    }
    if (k < n - 1) {
        for (int i = 0; i < m; ++i) std::cout << 0;
        std::cout << '\n';
        return;
    }
    else if (n == k) {
        for (int i = 0; i < m; ++i) std::cout << 1;
        std::cout << '\n';
        return;
    }
    int dk = -1;
    for (int i = 1; i < know.size(); ++i) {
        if (!know[i]) {
            dk = i;
            break;
        } 
    } 
    for (int i = 0; i < m; ++i) {
        if (list[i] == dk) std::cout << 1;
        else std::cout << 0;
    }
    std::cout << '\n';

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