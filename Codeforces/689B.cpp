#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    std::cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) std::cin >> a[i];
    vector<int> dist(n + 1, -1);
    queue<int> q;
    dist[1] = 0;
    q.push(1);
    while (!q.empty()) {
        int t = q.front();
        q.pop();
        
        for (auto v : {t - 1, t + 1, a[t]}) {
            if (v > n || v <= 0) {
                continue;
            }
            if (dist[v] != -1) continue;
            q.push(v);
            dist[v] = dist[t] + 1;
        }
    }

    for (int i = 1; i <= n; ++i){
        std::cout << dist[i] << " ";
    }
    return 0;
}