#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e4+10;
ll a[N];
ll q;
ll n;
ll L,R;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>q;
    ll cnt=0;
    while(q--)
    {
        cnt++;
        ll maxx=-1e18;
        cin>>L>>R;
        for(int l=L;l<=cnt;l++)
        {
            for(int r=cnt;r<=R;r++)
            {
                ll sum=0;
                for(int i=l;i<=r;i++)
                {
                    sum+=a[i];
                }
                maxx=max(sum,maxx);
            }
        }
        ll ans=0;
        for(int i=1;i<=n;i++)
        {
            ans^=(i*maxx);
        }
        cout<<ans<<"\n";
    }
    return 0;
}