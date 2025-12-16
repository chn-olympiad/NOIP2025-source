#include<bits/stdc++.h>
using namespace std;
int n,q,a[50005],ll,rr;
long long sum[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        scanf("%d%d",&ll,&rr);
        long long ans[50005];
        for(int j=1;j<=n;j++)ans[j]=-1e18;
        for(int j=ll;j<=rr;j++){
            for(int k=j;k<=n;k++){
                for(int l=k-j+1;l<=k;l++)ans[l]=max(ans[l],sum[k]-sum[k-j]);
            }
        }
        unsigned long long num=0,tmp;
        for(int j=1;j<=n;j++){
            tmp=ans[j]*j;
            num^=tmp;
        }
        printf("%llu\n",num);
    }
    return 0;
}
