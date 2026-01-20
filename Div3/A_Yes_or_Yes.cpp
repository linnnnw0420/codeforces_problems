#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    std::cin >> t;
    while(t--) {
        string s;
        std::cin >> s;
        int cnt = 0;
        bool flag = 1;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == 'Y') ++cnt;
            if (cnt >= 2) {
                flag = 0;
                break;
            }
        }

        std::cout << (flag ? "YES" : "NO") << '\n';
    }

    return 0;
}