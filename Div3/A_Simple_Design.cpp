#include<bits/stdc++.h>
using namespace std;
#define ll long long
int digitSum(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

void solve() {
    int x, k;
    std::cin >> x >> k;
    while (digitSum(x) % k != 0) {
        x++;
    }
    std::cout << x << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    std::cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}