#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100010];
long long mymax(long long A,long long B)
{
    return A>B? A:B;
}
long long mymin(long long A,long long B)
{
    return A<B? A:B;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long mn=LONG_LONG_MAX,ser=LONG_LONG_MAX;
    double stb;
    for(int i=1;i<=n;i++)
    {
        long long b;
        cin>>a[i]>>b;
        if(a[i]+b<=mn)
        {
            mn=a[i]+b;
            stb=(a[i]+b)/2;
            ser=mymin(a[i],b);
        }
    }
    sort(a+1,a+n+1);
    long long idx=1,ans=0;
    while(m>=a[idx]&&(double)a[idx]<=stb)
    {
        m-=a[idx];
        idx++;
        ans++;
    }
    ans+=m/mn*2;
    m%=mn;
    if(m>ser)
        ans++;
    cout<<ans;
    return 0;
}
// FaZe up!