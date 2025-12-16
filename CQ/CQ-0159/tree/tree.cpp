#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T> inline void read(T &x){x=0;int f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f*=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();x*=f;}
template<typename T> inline void write(T x){if(x>9)write(x/10);putchar(x%10+'0');}
const int N=8010;
int T,n,m,fa[N],dep[N];
vector<int> G[N];
void dfs(int u){
    for(auto v:G[u])
        dep[v]=dep[u]+1,dfs(v);
}
void solve(){
    read(n),read(m);
    for(int i=1;i<=n;++i)G[i].clear();
    for(int i=2;i<=n;++i)read(fa[i]),G[fa[i]].push_back(i);
    dfs(1);
    ll ans=0;
    for(int i=1;i<=n;++i)ans+=(m-dep[i]+1);
    write(ans),putchar('\n');
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    while(T--)solve();
    return 0;
}
