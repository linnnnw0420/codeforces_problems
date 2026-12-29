#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, d;
    cin >> n >> d;
    vector<ll> a(n);
    for (auto &x : a) cin >> x;
    std::sort(a.begin(), a.end());
    ll i = n - 1;
    ll total = n;
    ll ans = 0;
    while (total > 0) {
        ll num = a[i];
        ll need = d / num + 1; 
        if (total - need < 0) {
            break;
        }
        --i, ++ans, total-=need;
    }
    std::cout << ans;
    return 0;
}