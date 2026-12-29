#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    std::cin >> n;
    vector<int> a(n);
    for (auto &x : a) std::cin >> x;
    std::sort(a.begin(), a.end());
    int max_diff = a.back() - a.front();
    unordered_map<ll, ll> m;
    for (int i = 0; i < n; ++i) {
        ++m[a[i]];
    }
    ll ways = 0;
    for (int i = 0; i < n; ++i) {
        int d = std::abs(max_diff + a[i]);
        //std::cout << m[a[i]] << " " << m[d];
        if (d == a[i]) ways += (m[a[i]] - 1) * (m[a[i]]) / 2;
        else ways += m[d] * m[a[i]];
        m[a[i]] = 0, m[d] = 0;
    }
    std::cout << max_diff << " " << ways;

    return 0;
}