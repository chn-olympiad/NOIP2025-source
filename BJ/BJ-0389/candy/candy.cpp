#include<iostream>
#include<algorithm>
using namespace std;
long long a[100001],b[100001];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,mn = 2e9;
    scanf("%lld%lld",&n,&m);
    for(int i = 1;i <= n;i++)
    {
        scanf("%lld%lld",&a[i],&b[i]);
        mn = min(mn,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    for(int i = 1;i <= n;i++) a[i] += a[i-1];
    long long ans = 0;
    for(int i = 0;i <= n;i++)
    {
        if(a[i] > m) break;
        ans = max(ans,i+(m-a[i])/mn*2);
    }
    printf("%lld",ans);
    return 0;
}
