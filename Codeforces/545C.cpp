#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    std::cin >> n;
    vector<ll> tree(n), height(n);
    for (auto i = 0; i < n; ++i) {
        std::cin >> tree[i] >> height[i];
    }
    if (n == 1) {
        std::cout << 1 << '\n';
        return 0;
    }
    ll ans = 1;
    ll last = tree[0];
    for (auto i = 1; i < n - 1; ++i) {
        if (tree[i] - height[i] > last) {
            ans += 1;
            last = tree[i];
        }
        else if (tree[i] + height[i] < tree[i + 1]) {
            ans += 1;
            last = tree[i] + height[i];
        }
        else {
            last = tree[i];
        }
    }
    std::cout << ans + 1 << '\n';
    return 0;
}
