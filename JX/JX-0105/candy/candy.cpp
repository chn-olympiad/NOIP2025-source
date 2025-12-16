#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+9;
int n,m,a[N],x,y,minn=1e10+9,ans[19],sum,g,h,ansh,z;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x>>y;
        a[i]=x;
        z=x+y;
        minn=min(minn,z);
    }
    sort(a+1,a+n+1);
    sum=(m/minn)*2;
    g=m%minn;
    for(int i=0;i<=10;i++)
    {
        ans[i]=sum-i*2;
        h=g+minn*i;
        for(int j=1;j<=n;j++)
        {
            if(h<a[j])
            {
                break;
            }
            h-=a[j];
            ans[i]++;
        }
    }
    for(int i=0;i<=10;i++)
    {
        ansh=max(ans[i],ansh);
    }
    cout<<max(ansh,sum);
    return 0;
}
