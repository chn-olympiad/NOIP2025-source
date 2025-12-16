#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100005],y[100005],ans;
main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
    for(int i=1;i<=n;i++)y[i]+=x[i];
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    for(int i=1;i<=n;i++)
    {
        if(x[i]<=(y[1]>>1))continue;
        n=i;
        break;
    }
    for(int i=1;i<n-1;i++)
    {
        if(m>x[i])m-=x[i],ans++;
        else
        {
            cout<<ans;
            return 0;
        }
    }
    while(m>=y[1])m-=y[1],ans+=2;
    if(n>=2 and m>=x[n-1])m-=x[n-1],ans++;
    if(m>=x[n])m-=x[n],ans++;
    cout<<ans;
    return 0;
}
