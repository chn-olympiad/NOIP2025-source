#include<bits/stdc++.h>
#define vi vector<int>
#define pii pair<int,int>
#define pb push_back
#define sz(a) ((int)a.size())
#define all(a) a.begin(),a.end()
#define rept(i,a,b) for(int i=(a);i<(b);i++)
#define rep(i,n) rept(i,0,n)
#define re return
#define il inline
#define db double
#define ld long db
#define F first
#define S second
#define int long long
using namespace std;
template<typename T>void Mx(T &a,T b){if(a<b)a=b;}
template<typename T>void Mi(T &a,T b){if(a>b)a=b;}
const int MOD=998244353,INF=1000000000000;
void FIO(string s){
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
#define V vector<vi>
V merg(V x,V y){
    int n=sz(x),m=sz(y);
    if(n<m)swap(n,m),swap(x,y);
    V ny=y,res(n+m-1,vi(n+m-1,-INF));
    rep(i,m-1)rep(j,m)Mx(y[i+1][j],y[i][j]);
    rep(i,n){
        int ri=min(i,m-1),px=0,py=0;
        rep(j,n+m-1){
            Mx(res[i][j],x[i][px]+y[ri][py]);
            if(py==m-1||(px<n-1&&x[i][px+1]+y[ri][py]>=x[i][px]+y[ri][py+1]))px++;
            else py++;
        }
    }
    y=ny;
    rep(i,n-1)rep(j,n)Mx(x[i+1][j],x[i][j]);
    rep(i,m){
        int px=0,py=0;
        rep(j,n+m-1){
            Mx(res[i][j],x[i][px]+y[i][py]);
            if(py==m-1||(px<n-1&&x[i][px+1]+y[i][py]>=x[i][px]+y[i][py+1]))px++;
            else py++;
        }
    }
    re res;
}
const int N=8005;
vector<vi>dp[N];
int n,m,fa[N],siz[N];
vi v[N];
V TT(int x,int l,int r){
    if(l==r)re dp[v[x][l]];
    int m=(l+r)>>1;
    re merg(TT(x,l,m),TT(x,m+1,r));
}
void run(){
    cin>>n>>m;
    rep(i,n)v[i].clear(),dp[i].clear(),dp[i].shrink_to_fit();
    rept(i,1,n){
        fa[i]=rand()%i+1;
        cin>>fa[i];
        v[--fa[i]].pb(i);
    }
    for(int i=n-1;~i;i--){
        siz[i]=1;
        dp[i]={{0,0},{0,-INF}};
        siz[i]=1;
        for(int j:v[i]){
            siz[i]+=siz[j];
        }
        v[i].pb(i);
        dp[i]=TT(i,0,sz(v[i])-1);
        rep(c1,siz[i]+1)rep(c2,siz[i]+1){
            if(c1<siz[i]&&c2)Mx(dp[i][c1+1][c2-1],dp[i][c1][c2]);
            dp[i][c1][c2]+=c1;
        }
    }
    // for(auto i:dp[0]){
    //     for(int j:i)if(j>=0)cout<<j<<" ";cout<<"\n";
    // }
    int ans=0;
    for(auto i:dp[0])for(int j:i)Mx(ans,j);
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    FIO("tree");
    int T=1;
    cin>>T;
    while(T--)run();
    re 0;
}