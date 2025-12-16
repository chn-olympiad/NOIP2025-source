#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5090;
const int MXN=5000;
const int mod=998244353;
int Cx,T;
int C[N][N];
int n,m;
long long a[N];
int w[N];
int f[N][N];
struct node{
    int a;
    int w;
    double s;
};
int ans;
node c[N];
bool cmp(node x,node y){
    if(x.s!=y.s) return x.s>y.s;
    return x.a>y.a;
}
bool check(){
for(int i=1;i<=n;i++){
            //w[i]=1;
            c[i].a=a[i];
            c[i].w=w[i];
            c[i].s=(a[i]*1.0/w[i]);
        }
        sort(c+1,c+n+1,cmp);
        
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                if(j<w[i]) f[i][j]=f[i-1][j];
                else f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
            }
        }
        int tot=0,res=0;
        for(int i=1;i<=n;i++){
            if(tot+c[i].w<=m){
                res+=c[i].a;
                tot+=c[i].w;
            }
        }
        return res==f[n][m];
}
void dfs(int dep){
    if(dep>n){
        if(check()) ans++;
        return ;
    }
    w[dep]=1;
    dfs(dep+1);
    w[dep]=2;
    dfs(dep+1);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>Cx>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
/*
483903342  241951671
335678433  167839216.5
241951671  120975835.5
241951671  120975835.5
251607302  125803651

0 2 2 0
1 4 0 0
3 4 0 0
4 4 0 0
2 4 0 0

ans=9;

*/