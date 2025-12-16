#include<bits/stdc++.h>
#define MOD 998244353
#define REP(i,a,n) for(int i=a;i<(int)(n);++i)
#define pb push_back
#define pii pair<int,int>
#define all(v) v.begin(),v.end()
using namespace std;
int qpow(int a,int b,int m=MOD){
    int res=1;
    while(b)res=b&1? res*a%MOD:res,a=a*a%MOD,b>>=1;
    return res;
}
int fac[200005],inv[200005];
int pw[200005];
void init(int n){
    fac[0]=inv[0]=pw[0]=1;
    REP(i,1,n+1)fac[i]=fac[i-1]*i%MOD;
    REP(i,1,n+1)pw[i]=pw[i-1]*2%MOD;
    inv[n]=qpow(fac[n],MOD-2);
    for(int i=n-1;i>=1;--i)inv[i]=inv[i+1]*(i+1)%MOD;
}
int binom(int x,int y){
    return x<y||y<0? 0:fac[x]*inv[y]%MOD*inv[x-y]%MOD;
}
int read(){
    int res=0;char c=getchar_unlocked();
    while(c<48||c>57)c=getchar_unlocked();
    do res=(res<<1)+(res<<3)+(c^48),c=getchar_unlocked();while(c>=48&&c<=57);
    return res;
}
int n,m;
vector<int>v[8005];
int sz[8005],dep[8005];
vector<vector<int>>f[8005];
int dp[8005][2];
void dfs(int x,int pre,int d){
    dep[x]=d;sz[x]=1;
    for(auto i:v[x])dfs(i,x,d+1),sz[x]+=sz[i];
    int s=0;
    REP(l,0,d+1){
        REP(i,0,sz[x]+1)dp[i][0]=dp[i][1]=-1e9;
        dp[0][0]=0;
        s=0;
        for(auto i:v[x]){
            for(int op=1;op>=0;--op){
                if(!op){
                    for(int j=s;j>=0;--j)if(dp[j][op]>=0){
                        REP(t,0,sz[i]+1)dp[j+t][1]=max(dp[j+t][1],dp[j][op]+f[i][l+1][t]);
                    }
                }
                for(int j=s;j>=0;--j)if(dp[j][op]>=0){
                    for(int l=sz[i];l>=0;--l){
                        dp[j+l][op]=max(dp[j+l][op],f[i][0][l]+dp[j][op]);
                    }
                }
            }
            s+=sz[i];
        }
        REP(i,0,s+1){
            REP(j,0,2){
                f[x][l][i]=max(f[x][l][i],dp[i][j]+l+1);
                f[x][l][i+1]=max(f[x][l][i+1],dp[i][j]);
            }
        }
        for(int i=sz[x]-1;i>=0;--i){
            f[x][l][i]=max(f[x][l][i],f[x][l][i+1]+l+1);
        }
    }
}
void Main(){
    cin>>n>>m;
    REP(i,0,n)v[i].clear();
    REP(i,1,n){
        int x;cin>>x;--x;
        v[x].pb(i);
        dep[i]=dep[x]+1;
    }
    for(int i=n-1;i>=0;--i){
        sz[i]=1;
        for(auto j:v[i])sz[i]+=sz[j];
    }
    REP(i,0,n){
        f[i]=vector<vector<int>>(dep[i]+1,vector<int>(sz[i]+1,-1e9));
    }
    dfs(0,-1,0);
    int ans=0;
    REP(i,0,n+1)ans=max(ans,f[0][0][i]);
    cout<<ans<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0);ios::sync_with_stdio(0);
    int tc;cin>>tc;
    while(tc--)Main();
    return 0;
}