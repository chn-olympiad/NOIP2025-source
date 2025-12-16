#include<bits/stdc++.h>
using namespace std;
#define int long long
int sum2;
int x[100010],s[100010];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin >>n>>m;
    sum2=1e18;
    for (int i=1;i<=n;i++)
    {
        int y;
        cin >>x[i]>>y;
        sum2=min(sum2,x[i]+y);
    }
    sort(x+1,x+n+1);
    int ans=m/sum2*2;
    for (int i=1;i<=n;i++)
    {
        s[i]=s[i-1]+x[i];
        ans=max(ans,i+(m-s[i])/sum2*2);
    }
    cout<<ans;
    return 0;
}
