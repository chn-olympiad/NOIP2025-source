#include<bits/stdc++.h>
#define _for(i,x,y) for(int i=x;i<=y;++i)
#define _rep(i,x,y) for(int i=x;i<y;++i)
#define _forp(i,x,y,z) for(int i=x;i<=y;i+=z)
using namespace std;
const int N=4005,V=1<<5;
int n,m;
vector<int> Adj[N];
int f[N][V];

namespace sub1{
    const int K=14;
    vector<int> S[20];
    int f[20][1<<14],sz[20],ans;
    int popcount(int x){
        int cnt=0;
        while(x){
            x-=(x&-x);
            cnt++;
        }
        return cnt;
    }
    void dfs(int x,int fa){
        for(auto i:S[1]) f[x][i]=0;
        sz[x]=1;
        for(auto i:Adj[x]){
            if(i==fa) continue;
            dfs(i,x);
            vector<int> g(1<<14,-0x3f3f3f3f);

            _for(C,0,sz[i]){
                for(auto j:S[C]){
                    _for(CC,0,sz[x])
                    for(auto k:S[CC]){
                        int nS=j|k;
                        g[nS]=max(g[nS],f[i][j]+f[x][k]);
                    }
                }
            }
            sz[x]+=sz[i];
            _for(k,0,(1<<K)-1){
                f[x][k]=g[k];
                ans=max(ans,f[x][k]);
            }
        }
        _for(k,0,(1<<K)-1){
            int cnt=0;
            _for(i,0,K-1){
                if((1<<i)&k){
                    cnt++;
                }else break;
            }
            f[x][k]+=cnt;
            ans=max(ans,f[x][k]);
        }
    }
    void solve(){
        ans=0;
        _for(i,0,n+1) _for(j,0,(1<<14)-1) f[i][j]=-0x3f3f3f3f;
        memset(sz,0,sizeof sz);
        _rep(i,0,(1<<K)) S[popcount(i)].push_back(i);
        dfs(1,0);
        //cout<<f[2][14]
        cout<<ans<<'\n';
    }
}

/*
void dfs(int x,int fa){
    for(auto i:Adj[x]){
        if(i==fa) continue;
        dfs(i,x);
    }
    _for()
}*/

void solve(){
    cin>>n>>m;
    _for(i,1,n) Adj[i].clear();
    _for(i,2,n){
        int pi;
        cin>>pi;
        Adj[pi].push_back(i);
        Adj[i].push_back(pi);
    }
    if(n<=13) sub1::solve();
//    dfs(1,0);

}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}
