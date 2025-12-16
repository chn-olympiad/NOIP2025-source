#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
template<typename T>
inline void chmax(T &a,T b){
    if(a<b) a=b;
}
template<typename T>
inline void chmin(T &a,T b){
    if(a>b) a=b;
}
const int SZ=1<<20;
char buf[SZ],*p1,*p2,ch;
#define gc() (p1==p2&&(p1=buf,p2=buf+fread(buf,1,SZ,stdin)),(p1==p2?EOF:*p1++))
template<typename T> void read(T &x){
    x=0; bool f=0; ch=gc();
    while(!isdigit(ch)){
        if(ch=='-') f=1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=x*10+(ch-'0');
        ch=gc();
    }
    if(f) x=-x;
}
template<typename T> void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
namespace cl{
    const int N=4005,M=800;
    int n,m;
    int fa[N];
    int pre[N][M];
    vector<int> G[N];
    void dfs(int u){
        for(int v:G[u]){
            dfs(v);
            for(int k=1;k<=m;k++)
                pre[u][k]+=pre[v][k-1];
        }
        pre[u][0]=1;
    }
    ll f[N][N];
    void dfs1(int u){
        for(int v:G[u]){
            dfs1(v);
        }
    }
    void main(){
        memset(pre,0,sizeof(pre));
        for(int i=1;i<=n;i++) G[i].clear();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            G[fa[i]].push_back(i);
        }
        if(n==1){
            cout<<"1\n";
            return ;
        }
        if(n==2){
            cout<<"3\n";
            return ;
        }
        if(m==2){
            cout<<n+1<<'\n';
            return ;
        }
        dfs(1);
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                pre[i][j]+=pre[i][j-1];
            }
        }
        dfs1(1);
    }
}
int main(){
    assert(freopen("tree.in","r",stdin));
    assert(freopen("tree.out","w",stdout));
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--){
        cl::main();
    }
    return 0;
}