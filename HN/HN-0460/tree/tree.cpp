#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int t, n, m, p[N];
vector<int> e[N];
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++) e[i].clear();
        for(int i = 1, x; i <= n; i++) {
            cin >> x;
            e[x].emplace_back(i);
        }
    }
    return 0;
}