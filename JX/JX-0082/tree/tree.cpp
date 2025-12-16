#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pat<int,int>
#define pdd pair<double,double>
using namespace std;
const int N=8010;
int n,m,ans,cnt;
int a[N],f[N];
bool vis[N];
vector<int> e[N];
void check(int u){
    if(e[u].size()==0)
        return f[u]=(a[u]==0?1:0),vis[a[u]]=1,void();
    for(auto v:e[u])
        check(v);
    vis[a[u]]=1;
}
void dfs(int u){
    for(int i=0;i<=n;i++){
        a[u]=i;
        if(u==n){
            for(int k=1;k<=n;k++){
                for(int j=0;j<=n+1;j++) vis[j]=0;
                check(k);
                for(int j=0;j<=n+1;j++)
                    if(!vis[j]){
                        f[k]=j;
                        break;
                    }
            }
            int sum=0;
            for(int j=1;j<=n;j++) sum+=f[j];
            if(sum>ans){
                ans=sum;
                if(ans==17)
                    for(int i=1;i<=n;i++)
                        cout<<a[i]<<" "<<f[i]<<'\n';
            }
            return;
        }
        dfs(u+1);
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) e[i].clear(),f[i]=0;
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        e[x].pb(i);
    }
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
    return 0;
}
