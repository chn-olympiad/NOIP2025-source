#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=2^64;

ll n,a[50005],q,l,r;

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--)
    {
        cin>>l>>r;
        ll ans=a[l]%mod;
        for(int i=2;i<=n;i++)
        {
            ans=(i*a[l]%mod)^ans;
        }
        cout<<ans<<"\n";
    }

    return 0;
}

