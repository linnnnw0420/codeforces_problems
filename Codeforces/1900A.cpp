#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    string s;
    std::cin >> n >> s;
    int dots = 0;
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        if (s[i] == '.') ++dots;
        else {
            ans += dots;
            dots = 0;
        }
        
        if (dots >= 3) {
            std::cout << "2\n";
            return;
        }
    }
    
    if (dots != 0) {
        std::cout << dots + ans << '\n';
    }
    else std::cout << ans << '\n';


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