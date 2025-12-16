#include <bits/stdc++.h>
using namespace std;
#define MAXN 100005
long long x[MAXN],y[MAXN];
long long n,m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i = 1; i <= n; i++) scanf("%lld%lld",&x[i],&y[i]);
    for(int i = 1; i <= n; i++) y[i] = y[i] + x[i];
    sort(x+1,x+n+1); sort(y+1,y+n+1);
    long long ans = 0;
    long long sum = 0;
    for(int i = 0; i <= n; i++){//qian i ge tang guo xuan yi ge
        if(i) sum = sum + x[i];
        long long tmp = m - sum;
        if(tmp < 0) break;
        ans = max(ans,i + (tmp / y[1]) * 2);
    }
    printf("%lld\n",ans);
    return 0;
}