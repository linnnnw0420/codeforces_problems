#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int height = 0;
    int treeh = 0;
    ll ans = 0;
    for (int i = 0; i < n; ++i){
        cin >> treeh;
        if (i == 0) {
            ans += treeh - height + 1;
            height = treeh;
            continue;
        }
        if (height <= treeh) {
            ans += treeh - height + 2;
            height = treeh;
        }
        else if (height > treeh) {
            ans += height - treeh + 2;
            height = treeh;
        }   
    }
    cout << ans;

    return 0;
}