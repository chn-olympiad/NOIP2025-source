#include <bits/stdc++.h>
using namespace std;
const int N= 8e3+10;
int t,s[N],a[N];
long long ans;
vector<int> g[N];
void dfs(int u){
    bool flag=0;
    for(int v:g[u]){
        if(g[v].size()==0){
            if(!flag){
                a[v]=0;
                flag=1;
                s[u]=max(s[u],a[v]);
                ans+=1;
            }else{
                a[v]=s[u]+1;
                s[u]=a[v];
            }
            continue;
        }
        dfs(v);
        s[u]=max(s[u],a[v]);
    }
    a[u]=s[u]+1;
    ans+=a[u]+1;
}
void solve(){
    int n,m;
    ans=0;
    scanf("%d %d",&n,&m);
    vector<int> f(n+1);
    for(int i=1;i<=n;i++){
        g[i].clear();
        s[i]=0;
    }
    for(int i=2;i<=n;i++){
        scanf("%d",&f[i]);
        g[f[i]].push_back(i);
    }
    dfs(1);
    printf("%lld\n",ans);
}
int main(){

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        solve();
    }
    fclose(stdin);
    fclose(stdout);

    return 0;
}
