#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<int> a(m);
    for (int i = 0; i < m; ++i) cin >> a[i];
    std::sort(a.begin(), a.end());
    
    int ans = INT_MAX;
    for (int i = 0; i < m - n + 1; ++i) {
        int diff = a[i + n - 1] - a[i];
        ans = min(diff, ans);
    }
    std::cout << ans;

    return 0;
}