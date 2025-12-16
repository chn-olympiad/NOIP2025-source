#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=100002;
ll arr[maxn][2];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll m;
    ll n;
    cin>>n>>m;
    ll mi=LLONG_MAX;
    vector<ll>c(n,0);
    vector<ll>c2(n,0);
    bool flag=false;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i][1]>>arr[i][0];
        c[i]=arr[i][1]+arr[i][0];
        c2[i]=arr[i][1];
        if(arr[i][1]!=arr[i][0])
        {
            flag=true;
        }
        else
        {
            mi=min(mi,arr[i][0]);
        }
    }
    sort(c.begin(),c.end());
    sort(c2.begin(),c2.end());
    if(flag)
    {
        ll m2=m;
        ll ans=0;
        for(ll j=0;j<=m/c[0];j++)
        {
            ll m1=m-j*c[0];
            ll ans1=2*j;
             for(ll i=0;i<n;i++)
             {
                  if(m1-c2[i]>=0)
                  {
                       m1-=c2[i];
                       ans1++;
                  }
                    else
                    break;
            }
            ans=max(ans,ans1);
        }

        cout<<ans;
    }
    else
    {
        cout<<m/mi;
    }
    return 0;
}
