#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    string s;
    std::cin >> n >> s;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (s[i] == '1') ++count;
    }
    for (int i = 2; i <= n; ++i) {
        if (count > n - i) std::cout << -1 << " ";
        else {
            
        }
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