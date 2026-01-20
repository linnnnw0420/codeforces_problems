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
    vector<int> a(n), b(n), c(n);
    for (int i = 0; i < n; ++i) cin >> a[i] >> b[i] >> c[i];
    int sum1 = 0, sum2 = 0, sum3 = 0;
    for (int i = 0; i < n; ++i){
        sum1 += a[i], sum2 += b[i], sum3 += c[i];
    }
    if (sum1 == 0 && sum2 == 0 && sum3 == 0) {
        cout << "YES";
    }
    else cout << "NO";

    return 0;
}