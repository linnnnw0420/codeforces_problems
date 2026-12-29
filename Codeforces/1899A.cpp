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
    while (t--) {
        int n;
        std::cin >> n;
        if (n % 3 == 0) {
            std::cout << "Second\n";
        }
        else std::cout << "First\n";
    }

    return 0;
}