#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    for (int i = 0; i < s.size(); ++i){
        if (s[i] - '0' >= 5){
            if (s[i] == '9' && i == 0) continue;
            int invert = 9 - (s[i] - '0');
            s[i] = invert + '0';
        }
    }
    cout << s;
    return 0;
}