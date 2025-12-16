#include<bits/stdc++.h>
using namespace std;
const int maxN = 1e5+10;
vector<int> T[maxN];
int fa[maxN];
int n,m;
int a[maxN];
vector<int> s[maxN];
int ans,cnt;
void check(int u,int F){
    for(int v:T[u]){
        if(v == F) continue;
        check(v,u);
    }
    for(int i = u;i != 0;i = fa[i]) s[i].push_back(a[u]);
    sort(s[u].begin(),s[u].end());
    int tong[10];
    for(int i = 0;i < n;i++) tong[i] = 0;
    for(int v:s[u]) tong[v]++;
    for(int i = 0;i < n;i++){
        if(tong[i] == 0){
            cnt += i;
            break;
        }
    }
}
void dfs1(int pos){
    if(pos == n+1){
        cnt = 0;
        for(int i = 1;i <= n;i++) s[i].clear();
        check(1,0);
        ans = max(ans,cnt);
        return;
    }
    for(int i = 0;i <= n-1;i++){
        a[pos] = i;
        dfs1(pos+1);
    }
}

void solve(){
    cin>>n>>m;
    for(int i = 1;i <= n;i++) T[i].clear();
    for(int i = 2;i <= n;i++){
        int x;cin>>x;
        T[x].push_back(i);
        T[i].push_back(x);
        fa[i] = x;
    }
    ans = 0;
    dfs1(1);
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--){
        solve();
    }
    return 0;
}
