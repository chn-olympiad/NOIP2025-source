#include<bits/stdc++.h>
using namespace std;
bool MBG;
#define vec vector
#define pb push_back
#define eb emplace_back
#define siz(a) ((int)((a).size()))
#define all(a) (a).begin(),(a).end()
#define pii pair<int,int>
#define x first
#define y second
#define mp make_pair
#define exc(e) if(e)continue;
#define stop(e) if(e)break;
#define ret(e) if(e)return;
#define deb(v) cerr<<#v<<'='<<(v)<<"; "
#define debl(v) cerr<<#v<<'='<<(v)<<";\n"
#define inf (long long)(1.1e18)
#define int long long
template<class T>bool Min(T &x,const T &y){return x>y?x=y,1:0;}
template<class T>bool Max(T &x,const T &y){return x<y?x=y,1:0;}
const int mod=998244353;
void Add(int &x,const int &y){x=x+y<mod?x+y:x+y-mod;}
int fpm(int x,int y){int ans=1;for(;y;y>>=1,(x*=x)%=mod)if(y&1)(ans*=x)%=mod;return ans;}

int n,m;
vec<int> g[8010];
namespace bf{
    int f[22][1<<18];
    void dfs(int u){
        for(int i=0;i<n;i++)f[u][1<<i]=0;
        for(auto v:g[u]){
            dfs(v);
            vec<int> nx(1<<n,-inf);
            for(int S=0;S<(1<<n);S++){
                for(int T=0;T<(1<<n);T++){
                    Max(nx[S|T],f[u][S]+f[v][T]);
                }
            }
            for(int S=0;S<(1<<n);S++)f[u][S]=nx[S];
        }
        for(int S=0;S<(1<<n);S++){
            f[u][S]+=__builtin_ctz(~S);
        }
    }
    void work(){
        memset(f,0xcf,sizeof f);
        dfs(1);
        cout<<*max_element(f[1],f[1]+(1<<n))<<'\n';
    }
}
int f[410][410],siz[410];
int dp[410][410][2],nx[410][2];
// int g[410][410];
void dfs(int u){ 
    siz[u]=1;
    if(g[u].empty()){
        f[u][1]=1;
        return;
    }
    dp[u][1][0]=0;
    for(auto v:g[u]){
        dfs(v);
        memset(nx,0xcf,sizeof nx);
        for(int j=0;j<=siz[u];j++){
            Max(nx[j+siz[v]][0],dp[u][j][0]);
            Max(nx[j+siz[v]][1],dp[u][j][1]);
            for(int k=0;k<=siz[v];k++){
                Max(nx[j+k][1],dp[u][j][0]+f[v][k]);
                Max(nx[j][0],dp[u][j][0]+f[v][k]);
                Max(nx[j][1],dp[u][j][1]+f[v][k]);
            }
        }
        memcpy(dp[u],nx,sizeof dp[u]);
        siz[u]+=siz[v];
    }
    for(int i=0;i<=siz[u];i++){
        f[u][i]=max(dp[u][i][0],dp[u][i][1])+i;
    }
}
void work(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)g[i].clear();
    for(int i=2,f;i<=n;i++){
        cin>>f;
        g[f].eb(i);
    }
    if(n<=7){
        return bf::work(); 
    }
    memset(f,0xcf,sizeof f);
    memset(dp,0xcf,sizeof dp);
    dfs(1);
    cout<<*max_element(f[1],f[1]+n+1)<<'\n';
}
bool MED;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),
    cin.tie(0),cout.tie(0);
    int T=1;cin>>T;while(T--)work();
    // cerr<<"DEBUG INFORMATION: MEMORY "<<fixed<<setprecision(2)<<abs(&MBG-&MED)/1024.0/1024<<" MB\n";
}
/*
- CONTINUE, NON-STOPPING, FOR THE FAITH
- START TYPING IF YOU DON'T KNOW WHAT TO DO
- STOP TYPING IF YOU DON'T KNOW WHAT YOU'RE DOING

-std=c++14 -O2 -Wall
-fsanitize=address,undefined
*/