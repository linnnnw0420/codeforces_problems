#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, k;
    cin >> n >> k;
    vector<ll> sum(k + 1);
    for (int i = 0; i < k; ++i){
        ll b, c;
        cin >> b >> c;
        sum[b] += c;
    }
    std::sort(sum.begin(), sum.end(), std::greater<int>());
    ll ans = 0;
    for(int i = 0; i < n; ++i) {
        if (sum[i] == 0) break;
        ans += sum[i];
    }
    std::cout << ans << '\n'; 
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