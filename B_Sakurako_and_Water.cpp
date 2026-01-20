#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int> (n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> a[i][j];
        }
    }

    int ans = 0;
    int maxa = 0;
    for (int i = 0; i < n; ++i) {
        //std::cout << "(" << i << "," << j << ")\n";
        if (a[i][i] < 0) {
            maxa = std::max(std::abs(a[i][i]), maxa);
        }
    }
    ans += maxa;
    for (int i = 0; i < n; ++i) {
        maxa = 0;
        int i1 = 0;
        for (int j = i + 1; j < n; ++j){
            //std::cout << "(" << i1 << "," << j << ")\n";
            if (a[i1][j] < 0) maxa = max(abs(a[i1][j]), maxa);
            ++i1;
        }
        ans += maxa;
    }
    //std::cout << '\n';
    for (int i = 1; i < n; ++i) {
        maxa = 0;
        int i1 = i;
        for (int j = 0; j < n - i; ++j){
            //std::cout << "(" << i1 << "," << j << ")\n";
            if (a[i1][j] < 0) maxa = max(abs(a[i1][j]), maxa);
            ++i1;
        }
        ans += maxa;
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