#include <bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}

void file(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
}

const int N=8e3+10;
int T,n,m,fa[N],a[N];
int siz[N],dep[N];
vector<int> p[N];

void dfs(int x,int fa){
    dep[x]=dep[fa]+1;
    for(auto y:p[x]){
        dfs(y,x);
        siz[x]+=siz[y];
    }
}

int vis[N];
int sum[N];
void d(int x){
    if(!p[x].size()){
        a[x]=vis[fa[x]];
        vis[fa[x]]++;
    }   
    for(auto y:p[x]) {
        d(y);
        a[x]=max(a[x],a[y]+1);
    }
}

void init(){
    for(int i=1;i<=n;i++)
        siz[i]=1,p[i].clear(),vis[i]=0,a[i]=0;
}

void solve(){
    n=read(),m=read()+1;
    init();
    
    for(int i=2;i<=n;i++){
        int x=read();
        fa[i]=x;
        p[x].push_back(i);
    }
    dfs(1,0);
    for(int i=m;i>=1;i--)
        dep[i]+=dep[i+1];
    d(1);
    int ans=0;
    for(int i=1;i<=n;i++){
        if(p[i].size())
            ans+=a[i]+1; 
        if(!p[i].size() && !a[i])
            ans++;
    }
    cout<<ans<<"\n";
    return ;
}

signed main(){
    file();
    T=read();
    while(T--)
        solve();
    return 0;
}