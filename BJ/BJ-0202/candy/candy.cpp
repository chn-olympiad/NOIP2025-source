#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
int n,a[N];
long long m,mn = 1e18,ans,sm;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for (int i=1;i<=n;i++){
        int b;
        scanf("%d%d",&a[i],&b);
        mn = min(mn,1ll*a[i]+b);
    }
    sort(a+1,a+1+n);
    ans = 2*(m/mn);
    for (int i = 1;i<=n;i++){
        if(sm>m-a[i]) break;
        sm += a[i];
        ans = max(ans,i+(m-sm)/mn*2);
    }
    printf("%lld\n",ans);

    return 0;
}