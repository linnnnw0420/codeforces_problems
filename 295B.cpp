#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}

int dfs(int n, int target, int ans) {
    if (n >= target){
        return ans + (n - target);
    }
    if (target % 2 == 0){
        return dfs(n, target / 2, ++ans);
    }
    return dfs(n, target + 1, ++ans);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    int ans = dfs(n, m, 0);
    cout << ans;


    return 0;
}