#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, a, b, c;
    std::cin >> n >> a >> b >> c;
    int sum = a + b + c;
    int minus = n / sum;
    n -= minus * sum;
    //std::cout << minus << '\n';
    if (n == 0) {
        std::cout << minus * 3 << '\n';
        return;
    }   
    n -= a;
    if (n <= 0) {
        cout << minus * 3 + 1 << '\n';
        return;
    }
    n -= b;
    if (n <= 0) {
        cout << minus * 3 + 2 << '\n';
        return;
    }
    std::cout << minus * 3 + 3 << '\n';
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