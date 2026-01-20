#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    string s;
    cin >> n >> s;
    bool a = 0, b = 0;
    for (int i = 0; i < n - 3; ++i) {
        if (s.substr(i, 4) == "2025") a = 1;
        if (s.substr(i, 4) == "2026") b = 1;
    }
    if (b || (!a)){
        std::cout << 0 << '\n';
    }
    else{
        std::cout << 1 << '\n';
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