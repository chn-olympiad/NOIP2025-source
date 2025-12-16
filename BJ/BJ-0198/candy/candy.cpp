#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005],s[100005],ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    long long n,m,minn=1e18;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
         cin>>x[i]>>y[i];
         minn=min(minn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+x[i];
    for(int i=0;i<=n;i++)
        if(m>=s[i]) ans=max(ans,i+(m-s[i])/minn*2);
    cout<<ans;
    return 0;
}
