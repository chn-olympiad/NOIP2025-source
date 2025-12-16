#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define ll long long
#define ull unsigned long long
#ifdef int
const int inf=1e18;
#else 
const int inf=1e9;
#endif
const int N=8005;
int n,fa[N],k;
vector<int> a[N];
inline int read(){
    register int x(0),t(0);
    static char ch=getchar();
    while(!isdigit(ch)) t|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return t?-x:x;
}
int res;int w[N];
int d[N],dfn[N],ok,now[N][N];
inline void check(){
    int tmp=0;
    for(int i=1;i<=n;i++)
    for(int j=0;j<=n;j++) now[i][j]=0;
    for(int i=1;i<=n;i++){
        now[dfn[i]][w[dfn[i]]]=1;
        for(int j=0;j<=n;j++){
            if(!now[dfn[i]][j]){tmp+=j;break;}
        }
        for(int y:a[dfn[i]]){
            for(int j=0;j<=n;j++){
                if(now[dfn[i]][j]) now[y][j]=1;
            }
        }
    }
    res=max(res,tmp);
}
inline void dfs(int x){
    if(x==n+1){
        check();
        return;
    }
    for(int i=0;i<n;i++) w[x]=i,dfs(x+1);
}
inline void work(){
    n=read();k=read();
    res=0;
    for(int i=1;i<=n;i++) d[i]=0;
    fill(a+1,a+1+n,vector<int>());
    for(int i=2;i<=n;i++){
        fa[i]=read();
        a[i].emplace_back(fa[i]);
        d[fa[i]]++;
    }ok=0;
    queue<int>q ;
    for(int i=1;i<=n;i++) if(!d[i]) q.push(i);
    while(q.size()){
        int x=q.front();q.pop();
        dfn[++ok]=x;
        for(int y:a[x])
            if(!--d[y]) q.push(y);
    }
    dfs(1);
    cout<<res<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--) work();
    return 0;
}