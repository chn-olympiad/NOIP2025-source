#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8010;
int n,m;
vector <int> e[N];
int f[20][(1<<18)+5],g[20][(1<<18)+5];
void dfs(int x,int fa){
    for(int i=0;i<n;i++) f[x][1<<i]=0;
    for(auto y:e[x]){
        if(y==fa) continue;
        dfs(y,x);
        for(int S=0;S<(1<<n);S++){//cout<<x<<' '<<S<<' '<<f[x][S]<<endl;
            g[x][S]=f[x][S],f[x][S]=-1e9;
            
        }
        for(int S=0;S<(1<<n);S++)
            for(int stat=0;stat<(1<<n);stat++) f[x][S | stat]=max(f[x][S|stat],g[x][S]+f[y][stat]);
        
    }
    for(int S=0;S<(1<<n);S++){
        int p=n;
        for(int j=0;j<n;j++)
            if(!((S>>j)&1)){
                p=j;break;
            }
        // cout<<f[x][S]<<endl;
        f[x][S]+=p;
        // cout<<x<<' '<<S<<' '<<f[x][S]<<endl;
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) e[i].clear();
    int p;
    for(int i=2;i<=n;i++){
        cin>>p;e[p].push_back(i);
    }
    memset(f,-0x3f,sizeof f);
    dfs(1,0);
    int ans=0;
    for(int S=0;S<(1<<n);S++) ans=max(ans,f[1][S]);
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int T;cin>>T;while(T--) solve();
    return 0;
}