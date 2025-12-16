#include<bits/stdc++.h>
#define int long long
using namespace std;
const int cxk=1e5+5;
struct ikun
{
    int x,y;
    friend bool operator<(const ikun&x,const ikun&y)
    {
        return x.x<y.x;
    }
}k[cxk];
int ans,aph=1e18,n,m,mini=1e18,sum;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>k[i].x>>k[i].y;
        aph=min(aph,k[i].x+k[i].y);
    }
    sort(k+1,k+n+1);
    for(int i=1;i<=n;i++)
    {
        if(k[i].x*2>aph)
        {
            mini=min(mini,k[i].x);
            break;
        }
        mini=min(mini,k[i].y);
    }
    ans=max(ans,sum+(m/aph*2)+(m%aph>=mini));
    for(int i=1;i<=n;i++)
    {
        if(k[i].x*2>aph)
            break;
        if(m-k[i].x>=0)
        {
            m-=k[i].x;
            sum++;
        }
        ans=max(ans,sum+(m/aph*2)+(m%aph>=mini));
    }
    cout<<ans;
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/
