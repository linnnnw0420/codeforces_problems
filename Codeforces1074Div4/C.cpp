#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    int maxc = 1;
    int prev = a[0];
    int cnt = 1;
    for (int i = 1; i < n; ++i) {
        if (a[i] == prev) continue;
        if (a[i] != prev + 1) {
            maxc = std::max(maxc, cnt);
            cnt = 1;
        }
        else{
            ++cnt;
        }
        prev = a[i];
        maxc = std::max(maxc, cnt);
    }

    std::cout << maxc << '\n';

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