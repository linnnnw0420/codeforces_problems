#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}
struct maxpair
{
    int value = 0;
    std::pair<int, int> index;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<vector<int>> a(5, vector<int> (5));
    for (auto &row : a) {
        for (auto & col : row){
            std::cin >> col;
        }
    }
    vector<int> num = {0, 1, 2, 3, 4};
    ll maxsum = 0;
    do{
        ll sum = (2 * (a[num[0]][num[4]] + a[num[4]][num[0]])) + (2 * (a[num[4]][num[3]] + a[num[3]][num[4]]));
        sum += a[num[1]][num[2]] + a[num[2]][num[1]] + a[num[0]][num[2]] + a[num[2]][num[0]];
        maxsum = std::max(maxsum, sum);
    }
    while (std::next_permutation(num.begin(), num.end()));

    std::cout << maxsum;
    return 0;
}