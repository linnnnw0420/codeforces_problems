#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    std::cin >> n;
    ll sum = 0;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
        sum += a[i];
    }
    if (sum % n != 0) {
        std::cout << "NO\n";
        return;
    }
    ll avg = sum / n;
    ll evensum = 0, oddsum = 0;
    ll evencount = 0, oddcount = 0;
    for (int i = 0; i < n; i+=2) {++evencount; evensum += a[i];}
    for (int i = 1; i < n; i += 2) {++oddcount; oddsum += a[i];}
    if (evensum / evencount == avg && evensum % evencount == 0 && oddsum / oddcount == avg && oddsum % oddcount == 0) {
        std::cout << "YES\n";
    }
    else std::cout << "NO\n";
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