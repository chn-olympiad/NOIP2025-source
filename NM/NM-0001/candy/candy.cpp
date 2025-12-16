#include<bits/stdc++.h>
using namespace std;
int n,kid;
long long m,nw,ans;
pair<long long,long long>a[100005];
long long b[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld%lld",&a[i].first,&a[i].second);
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)
        b[i]=a[i].first+a[i].second;
    sort(b+1,b+n+1);
    ans=m/b[1]*2;
    for(int i=1;i<=n;i++)
    {
        nw+=a[i].first;
        ans=max(ans,i+(m-nw)/b[1]*2);
    }
    printf("%lld",ans);
    return 0;
}
