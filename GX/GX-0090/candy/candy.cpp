#include<bits/stdc++.h>
#define INF 2147483646
#define ll long long
using namespace std;
int n;
ll m;
ll minn=INF;
pair<ll,ll>a[100010];
ll ans=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].first>>a[i].second;
        minn=min(minn,a[i].first+a[i].second);
    }
    while(m>=minn)
    {
        m-=minn;
        ans+=2;
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++)
    {
        if(m>=a[i].first)
        {
            m-=a[i].first;
            ans++;
        }
        else if(a[i].first+a[i+1].first<minn)
        {
            m=m+minn-a[i].first-a[i+1].first;
            i++;
        }
    }
    cout<<ans;
    return 0;
}
