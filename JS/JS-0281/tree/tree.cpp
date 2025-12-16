#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m,p[200010],a[200010],ans=0;
vector<int> G[200010];
bool check(int x,int u){
    if(a[u]==x) return 0;
    int flg=1;
    for(int v:G[u]) flg&=check(x,v);
    return flg;
}
void dfs(int x){
    if(x==n+1){
        int num=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=10;j++){
                if(check(j,i)){
                    num+=j;
                    break;
                }
            }
        }
        ans=max(ans,num);
        return;
    }
    for(int i=0;i<n;i++){
        a[x]=i;
        dfs(x+1);
        a[x]=0;
    }
}
void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++) cin>>p[i],G[p[i]].push_back(i);
    dfs(1);
    cout<<ans<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--) solve();
    return 0;
}
