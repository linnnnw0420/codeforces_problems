#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {
    int n;
    string s;
    cin >> n >> s;
    bool sorted = 1;
    int cnt0 = 0, cnt1 = 0;
    vector<int> index;
    for (int i = 0; i < n - 1; ++i) {
        if (s[i] - '0' > s[i + 1] - '0'){
            sorted = 0;
            break;
        }
    }
    for (int i = 0; i < n; ++i){
        if (s[i] == '0')cnt0++;
        else cnt1++;
    }
    if (sorted){
        cout << "Bob\n";
        return;
    }
    cout << "Alice\n";
    string t(s);
    sort(t.begin(), t.end());
    for (int i = 0; i < n; ++i){
        if (t[i] != s[i]) index.push_back(i + 1);
    } 
    cout << index.size() << '\n';
    for (int i = 0; i < index.size(); ++i) {
        cout << index[i] << " ";
    }
    cout << '\n';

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