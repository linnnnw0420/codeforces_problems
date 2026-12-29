#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n, m;
    std::cin >> n >> m;
    vector<vector<int>> a(n, vector<int> (m));
    for (auto &x : a) {
        for (auto &y : x){
            std::cin >> y;
        }
    }
    stack<pair<int,int>> st;
    vector<vector<bool>> visit(n, vector<bool> (m, false));
    vector<pair<int,int>> directions = {
        {-1, 0}, {1, 0}, {0, 1}, {0, -1}
    };
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (visit[i][j] || a[i][j] == 0) continue;
            int sum = 0;
            st.push({i, j});
            visit[i][j] = true;
            while (!st.empty()) {
                auto [cx, cy] = st.top();
                //std::cout << cx << " " << cy << '\n';
                st.pop();
                sum += a[cx][cy];
                for (auto [dx, dy] : directions) {
                    int nx = cx + dx;
                    int ny = cy + dy;
                    if (nx < 0 || nx >= n) continue;
                    if (ny < 0 || ny >= m) continue;
                    if (a[nx][ny] == 0 || visit[nx][ny]) continue;
                    st.push({nx, ny});
                    visit[nx][ny] = true;
                }
            }
            ans = max(sum, ans);
        }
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