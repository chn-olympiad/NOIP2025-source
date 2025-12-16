#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int cc,T;
long long n,m,x,ans;
long long a[5005];


long long X[5005];
long long c[5005][5005];
void pre(){
    X[0]=1;
    for(int i=1;i<=5000;i++) X[i]=X[i-1]*2,X[i]%=mod;
    for(int i=0;i<=5000;i++){
        c[0][i]=1;
        for(int j=1;j<=i;j++) c[j][i]=c[j-1][i-1]+c[j][i-1],c[j][i]%=mod;
    }
}
int C(int i,int j){
    if(i<0||i>j) return 0;
    return c[i][j];
}
int half(int x){
    int l=1,r=n+1;
    while(l<=r){
        int mid=(l+r)/2;
        if(a[mid]>=x) l=mid+1;
        else r=mid-1;
    }
    return r;
}
void solve(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        a[i]=-a[i];
    }
    a[n+1]=0;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        a[i]=-a[i];
    }
    ans=0;
    for(int i=1;i<=n;i++){
        int j=half(a[i]/2+1);
        for(int k=i+1;k<=j;k++){
            x=half(a[i]-a[k]);
            ans+=X[n-x]*C(m-i-1,k-2);
            ans%=mod;
        }
    }
    ans=X[n]+mod-ans;
    ans%=mod;
    printf("%lld\n",ans);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&cc,&T);
    pre();
    while(T--) solve();
    return 0;
}
