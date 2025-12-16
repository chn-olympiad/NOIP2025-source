#include<bits/stdc++.h>
using namespace std;
constexpr int MAXN=5e4+1000;
long long n,q,nums[MAXN],il,ir,sumn[MAXN];
unsigned long long ans;
long long rans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for (int i=1;i<=n;i++) scanf("%lld",&nums[i]),sumn[i]=nums[i]+sumn[i-1];
    scanf("%lld",&q);
    for (int i=1;i<=q;i++){
        ans=0;
        scanf("%lld %lld",&il,&ir);
        for (int j=1;j<=n;j++){
            rans=-0x3f3f3f3f3f3f3f3f;
            for (int rl=max(1ll,j-ir+1);rl<=j;rl++){
                for (int xlen=il;xlen<=ir;xlen++){
                    if (rl+xlen-1>n) break;
                    int rr=rl+xlen-1;
                    rans=max(rans,nums[rr]-nums[rl-1]);
                }
            }
            ans^=(unsigned long long)(j)*(unsigned long long)(rans);
        }
        printf("%lld\n",ans);
    }
    return 0;
}