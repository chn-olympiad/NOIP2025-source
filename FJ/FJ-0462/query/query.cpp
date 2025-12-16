#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
using namespace std;

const int N=3e3+10;
int n,m;
LL a[N],b[N][N];

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1];
    for(int i=0;i<=n;i++){
        b[i][i]=a[i];
        for(int j=i+1;j<=n;j++)b[i][j]=min(b[i][j-1],a[j]);
    }
    scanf("%d",&m);
    while(m--){
        int l,r;scanf("%d%d",&l,&r);
        unsigned LL res=0;
        for(int i=1;i<=n;i++){
            LL ans=-1e18;
            for(int j=max(l,i);j<=min(n,i+r-1);j++)
                ans=max(ans,a[j]-b[max(0,j-r)][j-l]);
            // printf("%lld ",ans);
            res^=(unsigned LL)i*ans;
        }
        printf("%llu\n",res);
    }
    return 0;
}