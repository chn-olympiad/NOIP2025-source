#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define mp make_pair
#define fi first
#define se second
#define vector basic_string
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" "
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n"
constexpr int maxn=8010;
#define size NOIP2025RPupup
mt19937 rnd(chrono::system_clock::now().time_since_epoch().count());
int ld(int l,int r){return rnd()%(r-l+1)+l;}
namespace ARIS2_0{
    int fa[maxn];
    vector<int>v[maxn];
    int dep[maxn],size[maxn],val[maxn],sum[maxn];
    void dfs1(int x){
        size[x]=1;
        for(int y:v[x]){
            dep[y]=dep[x]+1;
            dfs1(y);
            size[x]+=size[y];
        }
    }
    void dfs2(int x){
        if(v[x].empty()){
            sum[x]=1;
            return;
        }
        pii maxs=mp(-1,0);
        for(int y:v[x]){
            dfs2(y);
            maxs=max(maxs,mp(val[y],y));
        }
        val[x]=maxs.fi+1;
        sum[x]=sum[maxs.se]+(val[x]+1);
        for(int y:v[x]){
            if(maxs.se==y)continue;
            int disa=sum[y],appa=(dep[x]+1)*size[y];
            if(appa>=disa){
                val[y]=-1;
                sum[x]+=size[y];
                val[x]+=size[y];
            }
            else sum[x]+=sum[y];
        }
    }
    void dfs2_rnd(int x){
        if(v[x].empty()){
            sum[x]=1;
            return;
        }
        pii maxs=mp(-1,0);
        for(int y:v[x]){
            dfs2(y);
            maxs=max(maxs,mp(val[y],y));
        }
        val[x]=maxs.fi+1;
        sum[x]=sum[maxs.se]+(val[x]+1);
        for(int y:v[x]){
            if(maxs.se==y)continue;
            int disa=sum[y],appa=(dep[x]+1)*size[y];
            if(appa>=disa or ld(0,1)){
                val[y]=-1;
                sum[x]+=size[y];
                val[x]+=size[y];
            }
            else sum[x]+=sum[y];
        }
    }
    int S;
    void dfs2_bf(int x){
        if(v[x].empty()){
            sum[x]=1;
            return;
        }
        pii maxs=mp(-1,0);
        for(int y:v[x]){
            dfs2(y);
            maxs=max(maxs,mp(val[y],y));
        }
        val[x]=maxs.fi+1;
        sum[x]=sum[maxs.se]+(val[x]+1);
        for(int y:v[x]){
            if(maxs.se==y)continue;
            int disa=sum[y],appa=(dep[x]+1)*size[y];
            if((S>>(x-1))&1){
                val[y]=-1;
                sum[x]+=size[y];
                val[x]+=size[y];
            }
            else sum[x]+=sum[y];
        }
    }
    void solve(){
        int n,m;cin>>n>>m;
        for(int i=2;i<=n;i++)cin>>fa[i];
        for(int i=1;i<=n;i++)v[i].clear(),dep[i]=size[i]=val[i]=sum[i]=0;
        for(int i=2;i<=n;i++)v[fa[i]]+=i;
        int maxs=0;
        dfs1(1);
        if(n<=18){
            for(S=0;S<(1<<n);S++){
                dfs2_bf(1);
                maxs=max(maxs,sum[1]);
                for(int i=1;i<=n;i++)dep[i]=size[i]=val[i]=sum[i]=0;
            }
        }
        else dfs2(1);
        maxs=max(maxs,sum[1]);
        cout<<maxs<<"\n";
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
*/