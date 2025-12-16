#include<bits/stdc++.h>
#define re return
#define rep(i,n) for(int i=0;i<n;i++)
#define forn(i,a,n) for(int i=a;i<n;i++)
#define ll long long
// #define int long long
#define sz(s) (int)(s.size())
#define vi vector<int>
#define pb push_back
using namespace std;
const int mod=998244353;
int t;
int n,m;
vi son[8010];
int f[8010][810];
int g[8010][810];
vi h[8010][810];
int tg[8010][810];
int mxd[8010],hson[8010];
void fre(vi &v){
    vi emp;
    swap(v,emp);
}
void pre(int x){
    mxd[x]=0;
    for(int u:son[x]){
        pre(u);
        if(mxd[u]+1>mxd[x]){
            mxd[x]=mxd[u]+1;
            hson[x]=u;
        }
    }
}
int cccc=0;
void dfs(int x){
    if(sz(son[x])==0){
        rep(i,m+2)
        f[x][i]=i,g[x][i]=i;
        rep(i,m+2)
        h[x][i].pb(g[x][i]);
        re;
    }
    for(int u:son[x])dfs(u);
    rep(i,m+2){
        f[x][i]=i;
        int n1=i,n2=i;
        for(int u:son[x]){
            f[x][i]+=f[u][i];
            n2=max(n2+f[u][i],n1+g[u][i+1]);
            n1+=f[u][i];
        }
        g[x][i]=n2;
        int sum=i;
        for(int u:son[x]){
            sum+=f[u][i];
        }
        for(int u:son[x]){
            tg[u][i]+=sum-f[u][i];
        }
        swap(h[x][i],h[hson[x]][i]);
        tg[x][i]=tg[hson[x]][i];
        int ns=sz(h[x][i]);
        for(int u:son[x]){
            if(u==hson[x])continue;
            int siz=sz(h[u][i]);
            for(int j=siz-1;j>=0;j--){
                // if(siz-j>i)break;
                // cccc++;
                if(h[u][i][j]+tg[u][i]>h[x][i][ns-siz+j]+tg[x][i]){
                    h[x][i][ns-siz+j]=h[u][i][j]+tg[u][i]-tg[x][i];
                }
            }
            fre(h[u][i]);
        }
        h[x][i].pb(g[x][i]-tg[x][i]);
        ns=sz(h[x][i]);
        if(ns>=i){
            f[x][i]=max(f[x][i],h[x][i][ns-i]+tg[x][i]);
        }
    }
    // if(x==9)cout<<f[9][3]<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;cccc=0;
        rep(i,n)son[i].clear();
        rep(i,n)rep(j,m+3)h[i][j].clear();
        forn(i,1,n){
            int faa;
            cin>>faa;
            faa--;
            son[faa].pb(i);
        }
        rep(i,n)
        rep(j,m+3){
            f[i][j]=g[i][j]=tg[i][j]=0;
        }
        pre(0);
        dfs(0);
        cout<<max(f[0][1],g[0][1])<<"\n";
        // cerr<<cccc<<"\n";
    }
    re 0;
}