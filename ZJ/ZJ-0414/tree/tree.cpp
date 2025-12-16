#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);++(i))
#define pre(i,x,y) for(int (i)=(x);(i)>=(y);--(i))
using namespace std;
const ll N=8000+10;
const ll INF=1e18;

ll n,m,t[N],maxn[N],f[N][N],ans;
vector<ll> g[N];

void dfs(int x,int fa){
    ll sum=0;
    for(auto y:g[x]){
        if(y==fa) continue;
        dfs(y,x);
        for(int j=0;j<=n;++j){
            maxn[y]=max(maxn[y],f[y][j]);
        }
        sum+=maxn[y];
    }
    for(int i=1;i<=n;++i){
        ll maxx=0;
        for(auto y:g[x]){
            if(f[y][i-1]!=0) maxx=max(maxx,sum-maxn[y]+f[y][i-1]+i+1);
        }
        f[x][i]=maxx;
    }
    f[x][0]=sum+1;
}
void solve(){
    ans=0;
    cin>>n>>m;
    for(int x,i=2;i<=n;++i){
        cin>>x;
        g[x].emplace_back(i);
        g[i].emplace_back(x);
    }
    dfs(1,1);
    for(int i=1;i<=n;++i){
        for(int j=0;j<=n;++j){
            cout<<f[i][j]<<' ';
        }
        cout<<'\n';
    }
    for(int i=0;i<=n;++i) ans=max(ans,f[1][i]);
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _=1;
    cin>>_;
    while(_--){
        solve();
    }
}