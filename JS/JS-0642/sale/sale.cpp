#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=998244353;
int a[5005],c[5005][5005],p[5005];
int C(int x,int y){
    if(y<0||y>x)return 0;
    return c[x][y];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=5000;++i){
        c[i][0]=1;
        for(int j=1;j<=i;++j)
            c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    p[0]=1;
    for(int i=1;i<=5000;++i)
        p[i]=p[i-1]*2%mod;
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i)
            scanf("%d",&a[i]);
        sort(a+1,a+n+1);
        int ans=p[n];
        for(int i=1;i<=n;++i){
            int now=i;
            while(now<=n&&a[now+1]==a[i])++now;
            int k=lower_bound(a+1,a+n+1,a[now]*2)-a,l=now;
            for(int j=0;j<now;++j){
                int tmp=m-2;
                while(l<k&&a[l]<=a[now]+a[j])++l;
                if(l==k)break;
                ans=(ans+(long long)(C(n-k+l-now,tmp-(n-l+1))+mod-C(n-now,tmp-(n-k+1)))*p[max(0,j-1)])%mod;
            }
        }
        printf("%d\n",ans);
    }
}
