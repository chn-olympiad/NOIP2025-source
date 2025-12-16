#include<bits/stdc++.h>
using std::pair;
using std::make_pair;
//Master chennie bless me
//Grandmaster Cubber bless me
typedef long long ll;
const int maxn=1e9+7;
const int N=8000+7;//remember to change this 
int T,n,x,dp[N][N],m,sz[N],f[N];
std::vector<int> v[N];
void init(){
    for(int i=1;i<=n;i++){
        v[i].clear();
    }
    memset(dp,0,sizeof(dp));
    memset(sz,0,sizeof(sz));
}
void dfs(int k){
    bool ok=0;
    sz[k]=1;
    for(int i=0;i<(int)v[k].size();i++){
        int to=v[k][i];
        ok=1;
        dfs(to);
        sz[k]+=sz[to];
    }
    if(!ok){
        dp[k][0]=1;
        return ;
    }
    int sum=0;
    for(int i=0;i<(int)v[k].size();i++){
        int to=v[k][i];
        int mx=0;
        for(int j=0;j<=sz[to];j++){
            mx=std::max(mx,dp[to][j]);
        }
        sum+=mx;
        f[i]=mx;
    }
    for(int j=1;j<=sz[k];j++){
        for(int i=0;i<(int)v[k].size();i++){
            int to=v[k][i];
            dp[k][j]=std::max(dp[k][j],dp[to][j-1]+sum-f[i]+j+1);
        }
    }
}
void solve(){
    std::cin>>n>>m;
    init();
    for(int i=2;i<=n;i++){
        std::cin>>x;
        v[x].push_back(i);
    }
    dfs(1);
    int ans=0;
    for(int i=0;i<=n;i++){
        ans=std::max(ans,dp[1][i]);
    }
    std::cout<<ans<<"\n";
}
int main()
{
    // freopen("tree.in","r",stdin);
    // freopen("tree.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0;
}
