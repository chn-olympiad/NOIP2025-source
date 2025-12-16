#include<bits/stdc++.h>
#define int long long 
const int inf=1e18;
using namespace std;
int n,sum,ans,m,minn=inf;
struct node
{
    int x,y;
}a[100005];
int cmp(node x,node y)
{
    return x.x<y.x;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        minn=min(minn,a[i].x+a[i].y);
    }sort(a+1,a+n+1,cmp);
    ans=m/minn*2;
    for(int i=1;i<=n;i++)
    {
        sum+=a[i].x;
        if(m<sum) break;
        ans=max(ans,(m-sum)/minn*2+i);
    }
    cout<<ans;
}