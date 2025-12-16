#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int c,t,a[5005],w[5005],dp[5005];
struct candy{
    int id,data;
}b[5005];
bool cmp(candy x, candy y){
    if(x.data!=y.data)return x.data>y.data;
    if(a[x.id]!=a[y.id])return a[x.id]>a[y.id];
    return x.id<y.id;
}
void solve5(){
    while(t--){
        int n,m;
        //cin>>n>>m;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            for(int j=1;j<=n;j++){
                w[j]=(i>>(n-j))%2+1;
                b[j].data=a[j]/w[j]*1.0;
                b[j].id=j;
            }
            sort(b+1,b+n+1,cmp);
            int sum=0,m2=m,maxsum=0;
            fill(dp+1,dp+m+1,0);
            for(int ii=1;ii<=n;ii++){
                for(int jj=m;jj>=w[ii];jj--){
                    dp[jj]=max(dp[jj],dp[jj-w[ii]]+a[ii]);
                }
            }
            for(int j=1;j<=n;j++){
                if(m2>=w[b[j].id]){
                    m2-=w[b[j].id];
                    sum+=a[b[j].id];
                }
            }
            if(sum==dp[m]){
                ans++;
                ans%=mod;
            }
        }
        //cout<<ans%mod<<endl;
        printf("%lld\n",ans%mod);
    }

}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    solve5();
    return 0;
}
/*
1 1
5 5
348937018 765410894 382705447 394760285 382705447
*/
