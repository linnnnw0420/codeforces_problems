#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    string s;
    std::cin >> s;
    int cnt0 = 0, cnt1 = 0;
    for (int i = 0; i < s.length(); ++i) {
        if (s[i] - '0') ++cnt1;
        else ++cnt0;
    }
    string t;
    for (int i = 0; i < s.length(); ++i) {
        if (s[i] - '0') t.push_back('0');
        else t.push_back('1');
    }
    int ans = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (t[i] - '0') {
            if (cnt1 == 0) {
                ans += cnt0;
                break;
            }
            --cnt1;
        }
        else {
            if (cnt0 == 0) {
                ans += cnt1;
                break;
            }
            --cnt0;
        }
    }
    std::cout << ans << "\n";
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