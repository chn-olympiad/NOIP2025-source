#include <bits/stdc++.h>
using namespace std;
long long sum[100005];long long p[100005];
long long siz[100005];
vector<int> a[100005];
void dfs(int x,int f) {
    siz[x] = 1;
    for(int i = 0;i < a[x].size();i++) {
        if(a[x][i] == f) continue;
        dfs(a[x][i],f);
        siz[x] += siz[a[x][i]];
    }
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; cin >> T;
    while(T--) {
        int n,m; cin >> n >> m;
        for(int i = 1;i <= n;i++) {
            int x;cin >> x;
            a[x].push_back(i);
            a[i].push_back(x);
        }
        dfs(1,0);
        cout << siz[1] + 1 << endl;
    }
    return 0;
}
