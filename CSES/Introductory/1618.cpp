#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve() {


}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    std::cin >> n;
    int cnt = 0;
    while (n > 0) {
        n = n / 5;
        cnt += n;
    }
    std::cout << cnt;
    return 0;
}