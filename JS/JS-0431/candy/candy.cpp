#include<bits/stdc++.h>
using namespace std;
long long n;
const int maxn=(1e5) + 10;
long long lu[maxn];long long m,lll;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;long long ans=0,k=2;
    long long t;cin>>lu[1]>>t;lll=lu[1]+t;
    for(long long i=2;i<=n;i++)
    {
        long long h;
        cin>>lu[i]>>h;lll=min(lll,lu[i]+h);
    }
    sort(lu+1,lu+n+1);
    long long j=m/lll;ans=j*k;
    for(long long i=1;i<=n;i++)
    {
        if(m<lu[i]) break;
        m-=lu[i];
        j=m/lll;ans=max(ans,(j*k)+i);
    }
    cout<<ans;
    return 0;
}
