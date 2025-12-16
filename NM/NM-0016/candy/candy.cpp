#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
ll n,m,ans=0;
vector<ll> v;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    ll minn=0x3f3f3f3f3f3f3f3f;
    ll cnt,xl;
    for(int i=1;i<=n;i++){
        ll x,y;
        scanf("%lld%lld",&x,&y);
        if(i==1){
            minn=x+y;
            xl=x;
            cnt=1;
        }
        if(minn>x+y){
            v.push_back(xl);
            xl=x;
            minn=x+y;
            cnt=i;
        }else v.push_back(x);
    }
    ll mid=minn/2;
    sort(v.begin(),v.end());
    ll idx=0;
    while(v[idx]<=mid){
        m-=v[idx];
        ans++;
        idx++;
    }
    ans+=2*(m/minn);
    m%=minn;
    if(m>=xl) ans++;
    printf("%lld\n",ans);
    return 0;
}
