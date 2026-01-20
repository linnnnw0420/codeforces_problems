#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n;
        int ans = 0;
        std::cin >> n;
        vector<int> a(n + 1);
        for (int i = 0; i < n; ++i) {
            int tmp;
            std::cin >> tmp;
            a[tmp]++;
        }
        for (int i = 1; i < n + 1; ++i) {
            ans += a[i] / 2; 
        }
        std::cout << ans << '\n';
    }

    return 0;
}