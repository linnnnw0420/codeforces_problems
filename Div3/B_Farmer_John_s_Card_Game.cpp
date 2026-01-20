#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {

    int n, m;
    std::cin >> n >> m;
    vector<vector<int>> a(n, vector<int> (m));
    unordered_map<int, int> index;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            std::cin >> a[i][j];
        }
    }
    for (auto &row : a) std::sort(row.begin(), row.end());
    
    vector<vector<int>> b(m, vector<int> (n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            b[i][j] = a[j][i];
        }
    }
    std::sort(b.begin(), b.end());
    for (int i = 0; i < n; ++i) {
        index[b[0][i]] = i + 1;
    } 
    for (int i = 0; i < n; ++i) {
        int start = b[0][i];
        for (int j = 1; j < m; ++j) {
            if (b[j][i] != start + n) {
                std::cout << -1 << '\n';
                return;
            }
            start = b[j][i];
        }   
    }
    for (int i = 0; i < n; ++i) {
        std::cout << index[i] << " ";
    }
    std::cout << '\n';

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