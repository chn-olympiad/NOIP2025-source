#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8001;
int t, n, m, p[N], d[N], a[N], s[N];
vector<int> son[N];
mt19937 mt;
void dfs(int u){
    for(auto v:son[u]){
        dfs(v);
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    mt.seed(time(0));
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i) son[i].clear();
        for(int i=2;i<=n;++i) cin>>p[i], son[p[i]].push_back(i), d[i]=d[p[i]]+1;
        cout << mt() << '\n';
    }
}
