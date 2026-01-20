#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) std::cin >> a[i];
    std::sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    ll ans = 0;
    while (l < r) {
        ans += (a[l] + a[r]) * (a[l] + a[r]);
        ++l, --r;
    }
    std::cout << ans;

    return 0;
}