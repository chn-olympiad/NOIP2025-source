#include<bits/stdc++.h>
#define int long long
#define mid (l+((r-l)>>1))
// #include<bits/extc++.h>
using namespace std;
// using namespace __gnu_pbds;
// tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update>t;
const int N=1e6+5,INF=1e18;
int f[N],n,m,ans,res;
vector<int>e[N];
set<int>s;
inline int read(){
    int a=1,b=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') a=-a;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        b=(b<<1)+(b<<3)+(ch^48);
        ch=getchar();
    }
    return a*b;
}

inline void write(int x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar(x%10+'0');
}

inline void add(int u){
    s.erase(f[u]);
    for(int v:e[u]){
        add(v);
    }
}

inline void dfs2(int u){
    for(int v:e[u]){
        dfs2(v);
    }
    add(u);
    ans+=*s.begin();
}

inline void dfs(int now,int x){
    if(now==x+1){
        ans=0;
        s.clear();
        for(int i=0;i<=m;i++) s.insert(i);
        dfs2(1);
        res=max(res,ans);
        return;
    }
    for(int i=0;i<=m;i++) f[now]=i,dfs(now+1,x); 
}

inline void sol(){
    res=0;
    n=read(),m=read();
    
    for(int i=1;i<=n;i++) e[i].clear();
    for(int i=2;i<=n;i++){
        int x=read();
        e[x].push_back(i);
    }
    dfs(1,n);
    printf("%lld\n",res);
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--){
        sol();
    }
    return 0;
}