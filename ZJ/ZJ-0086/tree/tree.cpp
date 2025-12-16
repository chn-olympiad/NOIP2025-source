#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=l;i<=r;++i)
#define F_(i,r,l) for(int i=r;i>=l;i--)
#define pb emplace_back
#define SZ(a) ((int)(a).size())
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define gc getchar
#define cint const int

cint mod = 998244353;

cint INF = 1e18;

inline void cmx(int &a,int b){
    a=max(a,b);
}

inline void cmn(int &a,int b){
    a=min(a,b);
}

inline void add(int &a,int b){
    a+=b;
    if(a>=mod){
        a-=mod;
    }
}

inline int rd(){
    int x=0,y=1;
    char c=gc();
    for(;!isdigit(c);c=gc()){
        if(c=='-'){
            y=-1;
        }
    }
    for(;isdigit(c);c=gc()){
        x=(x<<3)+(x<<1)+(c^48);
    }
    return x*y;
}

namespace Day_Tao{
    cint N = 8e3 + 5;
    int n,m,a[N],ans;
    vector<int>G[N],vec[N];
    void dfs(int u){
        vec[u].pb(a[u]);
        for(int v:G[u]){
            dfs(v);
            for(int i:vec[v]){
                vec[u].pb(i);
            }
        }
    }
    void dfs1(int cnt){
        if(cnt==n+1){
            F(i,1,n){
                vec[i].clear();
                // cerr<<a[i]<<' ';
            }
            // cerr<<'\n';
            dfs(1);
            int res=0;
            F(i,1,n){
                sort(vec[i].begin(),vec[i].end());
                unique(vec[i].begin(),vec[i].end());
                int pre=0;
                for(int x:vec[i]){
                    if(x!=pre){
                        break;
                    }
                    ++pre;
                }
                res+=pre;
            }
            cmx(ans,res);
            return ;
        }
        F(i,0,n-1){
            a[cnt]=i;
            dfs1(cnt+1);
        }
    }
    void SOLVE(){
        n=rd(),m=rd();
        F(i,1,n){
            G[i].clear();
        }
        if(m==1){
            printf("%lld\n",n+1);
            return ;
        }
        F(i,2,n){
            int fa=rd();
            G[fa].pb(i);
        }
        dfs1(1);
        printf("%lld\n",ans);
        return ;
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=1;
    T=rd();
    while(T--){
        Day_Tao::SOLVE();
    }
    return 0;
}
