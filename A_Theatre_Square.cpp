#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, m, a;
    std::cin >> n >> m >> a;
    ll ans = ceil(n * 1.0 / a) * (ceil(m * 1.0 / a));
    std::cout << ans;

    return 0;
}