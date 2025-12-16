#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll p[100005],q[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    ll m,mn=1e18,ans=0,pr=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>p[i]>>q[i];
        mn=min(mn,p[i]+q[i]);
    }
    sort(p+1,p+n+1);
    for(int i=0;i<=n;i++)
    {
        pr+=p[i];
        ans=max(ans,i+(m-pr)/mn*2);
    }
    cout<<ans<<"\n";
    return 0;
}
