#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int ans,n,m,a[N],b[N],mn=LLONG_MAX;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    for(int i=0;i<=n;i++)
    {
        if(m>=a[i])
        {
            ans=max(ans,i+((m-a[i])/mn)*2);
        }
        a[i+1]+=a[i];
    }
    cout<<ans<<'\n';
    return 0;
}