#include<bits/stdc++.h>
using namespace std;
//#define int long long
#define ll long long
#define db double
#define ldb long db
#define fi first
#define se second
#define mp make_pair
#define pii pair<int,int>
#define pbI push_back
#define mdI int mid=(l+r)>>1
#define lowbit(x) ((x)&(-x))
#define ppc __builtin_popcount
#define rep(a,b,c) for(signed a=b;a<=c;a++)
#define vep(a,b,c) for(signed a=b;a>=c;a--)
#define inf 1000000000
#define MAXN 8010
#define MOD 998244353
int FL;
void zini(){FL=clock();}
void zeit(){cerr<<(clock()-FL)*1.0/CLOCKS_PER_SEC<<endl;}
int qread(){
    char o=getchar();int f=1,x=0;
    for(;!isdigit(o);o=getchar())if(o=='-')f=-1;
    for(;isdigit(o);o=getchar())x=x*10+o-'0';
    return f*x;
}
void chmi(int &x,int y){x=min(x,y);}
void chmx(int &x,int y){x=max(x,y);}
void chmd(int &x,ll y){x=(x+y)%MOD;}
ll qp(ll a,ll b,ll p=MOD){ll rs=1;while(b){if(b&1)rs=rs*a%p;a=a*a%p;b>>=1;}return rs;}
bool FLA;
int n,m;
int F[MAXN];
vector<int>vec[MAXN];
int dp[410][410][410];
int sz[MAXN];
int tmp[MAXN][MAXN];
void dfs(int u){
    sz[u]=1;dp[u][1][0]=0,dp[u][0][1]=0;
    for(auto v:vec[u]){
        dfs(v);
        rep(i,0,sz[u]){
            rep(j,0,sz[v]){
                rep(a,0,sz[u]){
                    rep(b,0,sz[v]){
                        chmx(tmp[i+j][max(a,b)],dp[u][i][a]+dp[v][j][b]);
                    }
                }
            }
        }
        sz[u]+=sz[v];
        rep(i,0,sz[u]){
            rep(j,0,sz[u]){
                dp[u][i][j]=tmp[i][j];tmp[i][j]=-inf;
            }
        }
    }
    vep(i,sz[u],1){
        rep(j,0,sz[u]){
            chmx(dp[u][i-1][j+1],dp[u][i][j]);
        }
    }
    rep(i,0,sz[u]){
        rep(j,0,sz[u]){
            dp[u][i][j]+=j;
        }
    }
}
void solve(){
    cin>>n>>m;
    rep(i,2,n){
        F[i]=qread();vec[F[i]].pbI(i);
    }
    memset(dp,-0x3f,sizeof(dp));
    memset(tmp,-0x3f,sizeof(tmp));
    dfs(1);
    int ans=0;
    rep(i,0,n)chmx(ans,dp[1][0][i]);
    cout<<ans<<endl;
    rep(i,1,n)vec[i].clear();
}
bool FLB;
signed main(){
    cerr<<((&FLB)-(&FLA))/1024.0/1024<<endl;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--)solve();
}
