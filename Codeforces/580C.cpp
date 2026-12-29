#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve() {


}

struct node{
    bool cat;
    int index;
    vector<node*> leaf;
    node() = default;
    node(bool c) : cat(c) {}
};

int dfs(const node *start, int catnum, int m, int parent) {
    int ans = 0;
    if (start->cat){
        ++catnum;
        if (catnum > m){
            return 0;
        }
    }
    else catnum = 0;
    bool isLeaf = true;
    for (auto nxt : start->leaf) {
        if (nxt->index == parent) continue;
        isLeaf = false;
        ans += dfs(nxt, catnum, m, start->index);
    }
    return isLeaf ? 1 : ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<node> a(n);
    for (int i = 0; i < n; ++i) {
        int b;
        cin >> b;
        a[i].cat = b, a[i].index = i;
    }
    for (int i = 0; i < n -1; ++i) {
        int p, l;
        cin >> p >> l;
        a[p - 1].leaf.push_back(&a[l - 1]);
        a[l - 1].leaf.push_back(&a[p - 1]);
    }
    int ans = dfs(&a[0], 0, m, -1);
    std::cout << ans;


    return 0;
}