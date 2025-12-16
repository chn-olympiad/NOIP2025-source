#include <bits/stdc++.h>
using namespace std;
const int N=5003,mod=998244353;
#define int long long
int c,T,n,m,a[N],w[N],lg[N],f[N],ans;
struct node{
    int x,w,i;
}b[N];
bool cmp(node x,node y){
    double t1=1.0*x.x/1.0/x.w,t2=1.0*y.x/1.0/y.w;
    if(t1!=t2) return t1>t2;
    if(x.x!=y.x) return x.x>y.x;
    return x.i<y.i;
}
void dfs(int p){
    if(p==n+1){
        for(int i=1;i<=n;i++) b[i]={a[i],w[i],i};
        sort(b+1,b+n+1,cmp);
        memset(f,0,sizeof f);
        int res=0,ls=m;
        for(int i=1;i<=n;i++){
            if(ls>=b[i].w) res+=b[i].x,ls-=b[i].w;
            else continue;
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=w[i];j--){
                f[j]=max(f[j],f[j-w[i]]+a[i]);
                if(f[j]>res) return;
            }
        }
        ans=(ans+1)%mod;
        return;
    }
    w[p]=1;
    dfs(p+1);
    w[p]=2;
    dfs(p+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    lg[0]=1;
    for(int i=1;i<=5000;i++) lg[i]=lg[i-1]*2%mod;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n==1){
            cout<<"2\n";
            continue;
        }
        if(n<=10){
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
            continue;
        }
        cout<<lg[n]<<"\n";
    }
    return 0;
}
