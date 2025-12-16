#include<bits/stdc++.h>
#define int long long
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)
#define lowbit(x) ((x)&-(x))
#define pii pair<int,int> 

using namespace std;
inline int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
    while(c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
    return f*x;
}
inline void print(int x){
    if(x>9) print(x/10);
    putchar(x%10+'0');
}
const int N=2e5+5;

int fa[N],n,m;
vector<int> son[N];
int c[N],w[N];
int ans=0;
void check(){
    int res=0;
    for(int i=1;i<=n;i++) {
        for(int j=0;j<=n;j++) c[j]=0;
        int now=0;
        for(int j:son[i]) c[w[j]]++;
        while(c[now]) ++now;
        res+=now;
    }
    ans=max(ans,res);
}
void dfs(int i){
    if(i==n+1) {
        check();
        return;
    }
    for(int j=0;j<=n;j++) {
        w[i]=j;
        dfs(i+1);
    }
}
int d[N];
void solve(){
    cin>>n>>m;
    bool ok=1;
    for(int i=1;i<=n;i++) d[i]=0;
    for(int i=2;i<=n;i++) {
        cin>>fa[i];
        if(fa[i]!=1) ok=0;
    }
    if(ok) {
        cout<<n-1+2<<'\n';
        return;
    }
    else if(m==2&&n>=20) {
        for(int i=n;i>=1;i--) d[fa[i]]++;
        int o=0;
        for(int i=2;i<=n;i++) {
            if(d[i]) o++;
        }
        if(o) {
            int res=0;
            for(int i=2;i<=n;i++) {
                if(d[i]) res+=2;
                else res++; 
            }
            res+=4;
            if(o>1) res++;
            cout<<res<<'\n';
        }
        else {
            int res=0;
            for(int i=2;i<=n;i++) if(d[i]) res+=2;
            else res++;
            res+=3;
            cout<<res<<'\n';
        }
        return ;
    }
    for(int i=1;i<=n;i++) son[i].clear();
    for(int i=n;i>=1;i--) {
        son[i].push_back(i);
        for(int j:son[i])
            son[fa[i]].push_back(j);
    }
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;cin>>T;
    while(T--){
        solve();
    }

    return 0;
}