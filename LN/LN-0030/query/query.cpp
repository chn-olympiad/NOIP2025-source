#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
long long k[1030],a[N],n,m,l,r,c[N],ans;
long long mx(int l)
{
    long long mx=INT_MIN;
    for(int i=l;i<=n;i++)
    {
        mx=max(c[i]-c[i-l],mx);
    }
    return mx;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        c[i]=c[i-1]+a[i];
    }
    cin>>m;
    for(int i=1;i<=m;i++)
    {
        cin>>l>>r;
        for(int j=l;j<=r;j++)
        {
            k[i]=max(mx(j),k[i]);
        }
        k[i]*=i;
        ans^=k[i];
        cout<<ans<<'\n';
    }
    return 0;
}
