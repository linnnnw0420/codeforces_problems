#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int a, b;
    cin >> a >> b;
    vector<int> layer(25);
    layer[0] = 1, layer[1] = 2;
    for (int i = 2; i < 25; ++i){
        layer[i] = pow(2, i) + layer[i - 2];
    }
    int ans = 0;
    for (int i = 0; i < 25; ++i) {
        if (i % 2 == 0){
            if (a >= layer[i]) ++ans;
            else break;
        }
        else {
            if (b >= layer[i]) ++ans;
            else break;
        }
    }
    int sum = 0;
    for (int i = 0; i < 25; ++i) {
        if (i % 2 == 0){
            if (b >= layer[i]) ++sum;
            else break;
        }
        else{
            if (a >= layer[i]) ++sum;
            else break;
        }
    }
    std::cout << max(sum, ans) << '\n';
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