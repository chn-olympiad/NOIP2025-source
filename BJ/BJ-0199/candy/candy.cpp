#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int n;
ll m,x[100010],y[100010],mn;


int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    mn=1e18;
    for(int i=1;i<=n;i++)
    {
        cin >> x[i] >> y[i];
        mn=min(mn,x[i]+y[i]);
    }
    ll ans=0,d=0,ex=m%mn;
    sort(x+1,x+n+1);
    ll sum=0;
    for(ll i=1;i<=n;i++)
    {
        sum+=x[i];
        ll cnt=0;
        if(sum<=ex)
        {
            cnt=0;
        }
        else
        {
            if((sum-ex)%mn==0)cnt=(sum-ex)/mn;
            else cnt=(sum-ex)/mn+1;
        }
        d=max(d,i-cnt*2);
    }
    ans=(m/mn)*2+d;
    cout << ans << '\n';
    return 0;
}