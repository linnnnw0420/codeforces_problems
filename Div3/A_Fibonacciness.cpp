#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    vector<int> a(6);
    int ans = 0;
    for (int i = 1; i < 6; ++i) {
        if (i == 3) continue;
        std::cin >> a[i];
    }
    int b[] = {a[1] + a[2], a[4] - a[2], a[5] - a[4]};
    for (int i = 0; i < 3; ++i) {
        a[3] = b[i];
        int correct = 0;
        for (int j = 1; j <= 3; ++j) {
            if (a[j + 2] == a[j] + a[j + 1]) ++correct;
        }
        ans = std::max(correct, ans);
    }
    std::cout << ans << '\n';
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