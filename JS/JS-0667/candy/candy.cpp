#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int x[100005];
int y[100005];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    x[0]=INT_MAX;
    y[0]=INT_MAX;
    int max_i=0;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<x[max_i]+y[max_i])
        {
            max_i=i;
        }
    }
    int maxn=x[max_i]+y[max_i];
    x[0]=0;
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)
    {
        x[i]=x[i-1]+x[i];
    }
    int ans=0;
    for(int i=0;i<=n;i++)
    {
        int res=0;
        int mm=m;

        mm-=x[i];
        res+=i;

        int cnt=mm/maxn;
        mm-=maxn*cnt;
        res+=2*cnt;

        ans=max(ans,res);
    }
    cout<<ans<<endl;
    return 0;
}
