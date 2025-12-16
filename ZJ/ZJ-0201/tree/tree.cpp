#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define pb push_back
#define fi first
#define se second
int read(){
    bool t; int x = 0; char c = getchar();
    while(c<'0'||c>'9') t|=(c=='-'),c=getchar();
    while(c>='0'&&c<='9')x=x*10+(c^48),c=getchar();
    return t?-x:x;
}
using namespace std;
#define Tp template<typename T>
#define Ts template<typename T, typename... Ar>
namespace Debug{
    Tp void _debug(char* f, T t){cerr<<f<<'='<<t<<endl;}
    Ts void _debug(char* f, T t, Ar... y){while(*f!=',')cerr<<*f++;cerr<<'='<<t<<',';_debug(f+1,y...);}
    #ifdef LOCAL
    #define gdb(...) _debug(#__VA_ARGS__, __VA_ARGS__)
    #else 
    #define gdb(...) void()
    #endif
}
using namespace Debug;
const int Maxn = 1e4 + 10,mod=998244353;
int fa[Maxn];
vector<int> G[Maxn];
bitset<20> c[20];
int p[Maxn]; 
int ans=0,mx=0;
int dep[Maxn], M;
void dfs(int u, int f){
    // gdb(p[u]);
    c[u].set(p[u]);
    dep[u] = dep[f] + 1;
    M = max(M, dep[u]);
    for(int v : G[u]){
        if(v == f) continue;
        dfs(v, u);
        c[u] |= c[v];
    }
    for(int i=0;i<20;i++){
        if(!c[u][i]) {ans+=i; return;}
    }
}
int n,m;
int fl = 0;
void D(int st){
    if(st==n+1){
        // gdb(st);
        ans=0;
        for(int i=1;i<=n;i++)c[i].reset();
        dfs(1,1);
        mx = max(mx, ans);
        return ;
    }
    for(int i=0;i<n;i++){
        p[st]=i;
        D(st+1);
    }
}
void D2(int st){
    if(st==n+1){
        // gdb(st);
        ans=0;
        for(int i=1;i<=n;i++)c[i].reset();
        dfs(1,1);
        gdb(ans, mx);
        if(ans == mx and fl == 1){
            // fl = 0;
            for(int i = 1; i <= n; i++) cerr << p[i] << ' '; cerr << endl; return ;
        }
        return ;
    }
    for(int i=0;i<n;i++){
        p[st]=i;
        D2(st+1);
    }
}
void work(){
    n=read(),m=read();
    int dep[Maxn];
    for(int i=1;i<=n;i++) G[i].clear();
    for(int i=2;i<=n;i++)fa[i]=read(), G[fa[i]].pb(i);
    // if(m == 2){
    //     cout << n + 1 << endl; return ;
    // }
    // dfs(1,1);
    D(1);
    cout<<mx<<endl;
    // fl = 1;
    // D2(1);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=read();
    while(t--){
        work();
    }

}
