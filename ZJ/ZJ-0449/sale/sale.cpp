#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define N 1005
const int mod=998244353;
int ksm(int a,int b){
    if(!b) return 1;
    int t=ksm(a,b/2);
    int res=t*t%mod;
    if(a&1) res=res*a%mod;
    return res;
}
struct node{
    int a,w;
    double ave;
}e[N],g[N];
bool cmp(node x,node y){
    return x.ave>y.ave;
}
int c,T;
int n,m,ans=0;
int f[N][N];
bool flag=0;
bool check(){
    memset(f,0,sizeof(f));
    memset(g,0,sizeof(g));
    for(int i=1;i<=n;i++) g[i]=e[i];
    for(int i=1;i<=n;i++) g[i].ave=1.0*(double)g[i].a/(double)g[i].w;
    sort(g+1,g+n+1,cmp);
    //for(int i=1;i<=n;i++) cout<<g[i].a<<" ";
    int lst=m,res=0;
    for(int i=1;i<=n;i++){
        if(lst-g[i].w<0) break;
        lst-=g[i].w; res+=g[i].a;
    }
    for(int i=1;i<=n;i++){
        for(int j=g[i].w;j<=m;j++){
            //f[i][j]=f[i][j-1];
            f[i][j]=max({f[i-1][j],f[i-1][j-g[i].w]+g[i].a});
        }
    }
    //cout<<res<<" "<<f[n][m]<<'\n';
    if(res<f[n][m]) return false;
    return true; 
}
void dfs(int x){
    if(x==n+1){
        if(check()==true) ans++;
        return ;
    }
    e[x].w=1;
    dfs(x+1);
    e[x].w=2; 
    dfs(x+1);
    return ;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>e[i].a;
            if(i>1&&e[i].a!=e[i-1].a) flag=1;
        } 
        if(flag==0||m==2*n-1){
            cout<<ksm(2,n)<<'\n';
            continue;
        }
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}