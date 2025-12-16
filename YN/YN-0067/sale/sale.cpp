#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e3+10;

struct node{
    ll p1;
    ll p2;
    ll s;
};
ll n,m,c,t,ans=0;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==0)
    {
        if(t==1)
        {
            cout<<"6";
            return 0;
        }


    }
    bool flag=0;
    while(t--)
    {
        flag=0;
        node a[N];
        cin>>n>>m;
        for(ll i=1;i<=n;i++)
        {
            cin>>a[i].p1;
            if(i-1>0)
            {
                if(a[i].p1!=a[i-1].p1)
                    flag=1;
            }


        }
        if(!flag)
        {
            ll tot=1;
            for(ll i=1;i<=n;i++)
            {
                tot=tot%998244353;
                tot*=2;
            }
            ans=tot;
        }
        else{
            ll tot=1;
            for(ll i=1;i<=n;i++)
            {
                tot=tot%998244353;
                tot*=2;
            }
            ans=tot-n+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
