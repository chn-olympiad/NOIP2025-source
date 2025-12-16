#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e4+10;
long long n,q,a[maxn],sum[maxn],ans[maxn];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i = 1;i<=n;i++){
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%d",&q);
    while(q--){
        for(int i = 1;i<=n;i++){
            ans[i]=LLONG_MIN;
        }
        int L,R;
        scanf("%d%d",&L,&R);
        for(int i = L;i<=R;i++){
            for(int j = 1,k=i;k<=n;j++,k++){
                long long p = sum[k]-sum[j-1];
                for(int t = j;t<=k;t++){
                    if(p>ans[t])ans[t]=p;
                }
            }
        }
        long long r = ans[1];
        for(int i = 2;i<=n;i++){
            r=((ans[i]*i)%(1<<64))^r;
        }
        cout<<r<<'\n';
    }
    return 0;
}
