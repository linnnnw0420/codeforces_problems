#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    string s;
    int q;
    cin >> s >> q;  
    vector<int> index(q), change(q);
    for (int i = 0; i < q; ++i) {
        std::cin >> index[i] >> change[i];
    }
    if (s.size() < 4){
        for (int i = 0; i < q; ++i) cout << "NO\n";
        return;
    }
    for (int i = 0; i < q; ++i) {
        
    }

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}