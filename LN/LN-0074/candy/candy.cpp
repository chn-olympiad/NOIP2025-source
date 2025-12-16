#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
struct node
{
    ll ji,ou;
}a[200010];
bool cmp1(node xm,node xn)
{
    return xm.ji<xn.ji;
}
bool cmp2(node xm,node xn)
{
    return xm.ou<xn.ou;
}
ll n,m,minn=1e18,ans,flag;
vector<ll>vec;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i].ji>>a[i].ou;
        minn=min(minn,a[i].ji+a[i].ou);
    }
    sort(a+1,a+n+1,cmp1);
    for (int i=1;i<=n;i++)
    {
        if (a[i].ji<=minn/2)
        {
            ans++;
            m=m-a[i].ji;
            if (m<0)
            {
                cout<<ans-1<<'\n';
                exit(0);
            }
        }
        else
        {
            vec.push_back(a[i].ji);
        }
    }
    ans+=(m/minn)*2;
    ll sum=m%minn;
    sort(a+1,a+n+1,cmp2);
    //cout<<minn<<'\n';
    //cout<<m<<'\n';
    for (int i=1;i<=n;i++)
    {
        if (a[i].ji<=minn/2)
        {
            vec.push_back(a[i].ou);
        }
    }
    sort(vec.begin(),vec.end());
    for (int i=0;i<vec.size();i++)
    {
        if (sum-vec[i]>=0)
        {
            ans++;
            sum=sum-vec[i];
        }
    }
    cout<<ans;
    return 0;
}
