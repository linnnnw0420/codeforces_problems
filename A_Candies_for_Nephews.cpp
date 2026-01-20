#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int r = n % 3;
        if (r == 0) std::cout << 0 << '\n';
        else {
            std::cout << n / 3 * 3 + 3 - n << '\n';
        }
    }

    return 0;
}