#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=305,mod=998244353;
int f[M][M],g[M][M],ans,vis[M],h[M<<1][M<<1];
int pre[M],rep[M];
int T,n,m,_;
struct node{
    int x,id,val;
}a[M],b[M];
bool cmp(node x,node y){
    return x.x>y.x||x.x==y.x&&x.id<y.id;
}
inline int pw(int x,int y){
    int ans=1;
    for(;y;y>>=1,x=x*x%mod)if(y&1)ans=ans*x%mod;
    return ans;
}
inline int C(int x,int y){
    if(x<0||y<0||x<y)return 0;
    return pre[x]*rep[y]%mod*rep[x-y]%mod;
}
void sol(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;i++)cin>>a[i].x,a[i].id=i;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        int r=i+1;
        for(int j=i-1;j>=1;j--){
            while(r<=n&&a[r].x+a[i].x>=a[j].x)r++;
            if(r>n)break;
            for(int k=0;k<=i-j-1;k++){
                ans=(ans+C(j-1,m-2-k-j+1)*pw(2,n-r+1))%mod;
            }
        }
    }
    cout<<(pw(2,n)-ans+mod)%mod<<"\n";
}
bool cmp3(node x,node y){
    return x.x*y.val>x.val*y.x||x.x*y.val==x.val*y.x&&x.x>y.x;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++)b[i]=a[i];
        sort(b+1,b+n+1,cmp3);
        for(int i=1;i<=n;i++){
            for(int j=0;j<=2*n;j++){
                h[i][j]=-1e9;
            }
        }
        int sum=m,tot=0;
        h[0][0]=0;
        for(int i=1;i<=n;i++){
            if(sum>=b[i].val)tot+=b[i].x,sum-=b[i].val;
            for(int j=2*i;j>=0;j--){
                h[i][j]=h[i-1][j];
                if(j>=b[i].val)h[i][j]=max(h[i][j],h[i-1][j-b[i].val]+b[i].x);
            }
        }
        for(int i=0;i<=2*n;i++)if(h[n][i]>tot)return;
        ans++;
        return;
    }
    a[x].val=1;
    dfs(x+1);
    a[x].val=2;
    dfs(x+1);
}
void sol1(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;i++)cin>>a[i].x,a[i].id=i;
    dfs(1);
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>_>>T;
    pre[0]=1;
    for(int i=1;i<M;i++)pre[i]=pre[i-1]*i%mod;
    rep[M-1]=pw(pre[M-1],mod-2);
    for(int i=M-2;~i;i--)rep[i]=rep[i+1]*(i+1)%mod;
    while(T--){
        // if(n<=10)sol1();
        sol();
    }
    return 0;
}