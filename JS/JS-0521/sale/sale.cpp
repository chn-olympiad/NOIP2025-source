#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+100;
const int M=998244353;
int n,m,c,t;
ll ans=0;
ll num=0;
struct st{
    int id,yj,xj;
}a[N],b[N];
ll f[N],jc[N];
bool cmp(st x,st y){
    if(x.yj*y.xj==x.xj*y.yj){
        if(x.yj==y.yj) return x.id<y.id;
        return x.yj>y.yj;
    }
    return x.yj*y.xj>x.xj*y.yj;
}
void dfs(int k){
    if(k>n){
//        cout<<k<<"\n";
        for(int i=0;i<=max(n,m);i++) f[i]=0;
        for(int i=1;i<=n;i++){
            b[i]=a[i];
        }
        for(int i=1;i<=n;i++){
            f[i]=0;
            for(int j=m;j>=b[i].xj;j--){
                f[j]=max(f[j],f[j-b[i].xj]+b[i].yj);
            }
        }
        num=f[m];
        sort(b+1,b+1+n,cmp);
        ll w=m,sum=0;
        for(int i=1;i<=n;i++){
            if(w>=b[i].xj){
                w-=b[i].xj;
                sum+=b[i].yj;
            }
            if(w==0) break;
        }
        if(num==sum){
            ans=(ans+1)%M;
        }
        return;
    }
    for(int i=1;i<=2;i++){
        a[k].xj=i;
        dfs(k+1);
    }
}
void solve(){
    cin>>n>>m;
    ans=0,num=0;
    for(int i=1;i<=n;i++){
        cin>>a[i].yj;
        a[i].id=i;
    }
    if(c<=5){
        dfs(1);
    }else if(1){
//        ans=(1LL<<n)%M;
    }
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
