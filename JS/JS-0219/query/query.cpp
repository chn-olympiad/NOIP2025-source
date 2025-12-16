#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
int a[50005];
ll sum[50005],k[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++)
        scanf("%d",&a[i]);
    sum[1]=a[1];
    for (int i=2;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    int Q;
    scanf("%d",&Q);
    while(Q--){
        int L,R;
        scanf("%d%d",&L,&R);
        ull ans=0;
        for (int i=1;i<=n;i++){
            k[i]=-1e18;
            for (int l=L;l<=R;l++){
                for (int j=max(1,i-l+1);j<=i;j++){
                    k[i]=max(k[i],sum[j+l-1]-sum[j-1]);
                }
            }
            ull t=k[i];
            t=t*i;
            ans^=t;
        }
        printf("%llu\n",ans);
    }
    return 0;
}