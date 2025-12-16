#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Maxn=1e5+10;
int n,m,minn,sum,ans;
int a[Maxn];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m; minn=1e18;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        minn=min(x+y,minn);
        a[i]=x;
    }
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++)
    {
        sum+=a[i];
        if(m-sum<0) break;
        ans=max(ans,i+(m-sum)/minn*2);
    }
    cout<<ans<<endl;
    return 0;
}