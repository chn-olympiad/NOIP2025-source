#include<bits/stdc++.h>
using namespace std;

#define debug cout<<__LINE__<<" "<<__FUNCTION__<<"\n";
#define ero putchar('\n');
#define spa putchar(' ');
#define int long long

#define pii pair<int,int>
#define fi first 
#define se second

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
    return x*f;
}
inline void write(long long x){
    if(x<0){putchar('-'),x=-x;}
    if(!x)putchar('0');
    int a[100],cnt=0;
    while(x){a[++cnt]=x%10;x/=10;}
    while(cnt--){putchar(a[cnt+1]+'0');}
}

const int N=1e6+10;

#define pb push_back

int val[N];
vector<int>g[N];
int n,m;
set<int>s[N];
int ans=0;
int num=-1;

void dfs(int u){
    for(int v:g[u]){
        if(!g[v].size()){
            val[v]=++num;
            s[v].insert(val[v]);
            // cout<<v<<" : "<<(val[v]==0)<<"\n";
            if(val[v]==0)ans++;
        }
        else dfs(v);
        for(auto it:s[v]){
            s[u].insert(it);
        }
    }
    val[u]=++num;
    s[u].insert(val[u]);
    int mex=0;
    for(auto it:s[u]){
        if(mex==it)mex++;
        else break;
    }
    ans+=mex;
    // cout<<u<<" : "<<mex+1<<"\n";
}

int res=0;

void work(int u){
    // debug
    s[u].insert(val[u]);
    for(int v:g[u]){
        work(v);
        for(auto it:s[v]){
            s[u].insert(it);
        }
    }
    int mex=0;
    for(auto it:s[u]){
        if(it!=mex)break;
        else mex++;
    }
    // cout<<u<<" : "<<mex<<"\n";
    res+=mex;
}

int fa[N];

void dfs2(int d){
    // cout<<d<<" "<<n<<"\n";
    if(d>n){
        res=0;
        // debug
        for(int i=1;i<=n;i++){
            // g[i].clear();
            // val[i]=0;
            s[i].clear();
        }
        work(1);
        ans=max(ans,res);
        return ;
    }
    // debug
    for(int i=0;i<val[fa[d]];i++){
        val[d]=i;
        // debug
        dfs2(d+1);
        val[d]=0;
        // debug
    }
    // debug
}

bool cmp(int i,int j){
    return g[i].size()>g[j].size();
}

void solve(){
    n=read();
    m=read();
    ans=0;
    for(int i=1;i<=n;i++){
        g[i].clear();
        val[i]=0;
        s[i].clear();
    }
    // debug
    for(int i=2;i<=n;i++){
        fa[i]=read();
        g[fa[i]].pb(i);
    }
    for(int i=1;i<=n;i++){
        sort(g[i].begin(),g[i].end(),cmp);
    }
    num=-1;
    val[0]=n;
    dfs2(1);
    // for(int i=1;i<=n;i++){
    //     write(val[i]),spa;
    // }
    // ero;
    write(ans),ero;
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--){solve();}
    return 0;
}