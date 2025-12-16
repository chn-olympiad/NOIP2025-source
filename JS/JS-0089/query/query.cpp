#include<bits/stdc++.h>
using namespace std;
#define MAX 50005
long long a[MAX],k[MAX],sums[MAX];
long long MOD;
void getmod(){
    MOD=2;
    for(int i=1;i<=6;i++){
        MOD*=MOD;
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    getmod();
    int n,q;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    sums[1]=a[1];
    for(int i=2;i<=n;i++){
        sums[i]=a[i]+sums[i-1];
        sums[i]%=MOD;
    }
    long long ans=0;
    scanf("%d",&q);
    for(int tt=0;tt<q;tt++){
        int ll,rr;
        scanf("%d %d",&ll,&rr);
        for(int i=1;i<=n;i++){
            k[i]=-1e18;
            for(int llen=ll;llen<=rr;llen++){
                for(int j=i-len+1;j<=i;j++){
                    int jr=j+llen-1;
                    long long tmp=sums[jr]-sums[j-1];
                    if(tmp>k[i])k[i]=tmp;
                }
            }
            k[i]*=i;
            k[i]%=MOD;
        }
        for(int i=1;i<=n;i++){
            ans^=k[i];
        }
        printf("%lld\n",ans);
    }
    return 0;
}