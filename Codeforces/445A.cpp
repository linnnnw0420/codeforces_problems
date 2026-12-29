#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector<string> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) {
        if (i % 2 == 0) {
            for (int j = 0; j < m; ++j) {
                if (a[i][j] == '-') continue;
                a[i][j] = j % 2 == 0 ? 'W' : 'B';
            }
        }
        else {
            for (int j = 0; j < m; ++j) {
                if (a[i][j] == '-') continue;
                a[i][j] = j % 2 == 0 ? 'B' : 'W';
            }
        }
    }
    for (auto s : a) {
        cout << s << '\n';
    }
    
    
    return 0;
}