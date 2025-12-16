#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans;
const int N = 1e5+5;
struct candy
{
    ll a,b;
}t[N],k[N];

bool cmp1 (candy x,candy y)
{
    return x.a+x.b < y.a+y.b;
}

bool cmp2 (candy x,candy y)
{
    return x.a < y.a;
}


int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i = 1;i<=n;i++)
    {
        ll q,w;
        cin>>q>>w;
        t[i].a = q;
        t[i].b = w;
        k[i].a = q;
        k[i].b = w;
    }
    sort(t+1,t+1+n,cmp1);
    sort(k+1,k+1+n,cmp2);
    ll l = 1;
    while(((t[1].a + t[1].b) >> 1) > k[l].a)
    {
        ans++;
        m -= k[l].a;
        l++;
    }
    ans += ( (m/(t[1].a+t[1].b) ) << 1 );
    m%=(t[1].a+t[1].b);
    if(l > 1 && m+k[l-1].a >= (t[1].a+t[1].b)) ans++,m = 0;
    while(m >= k[l].a) ans++,m-=k[l].a,l++;
    cout<<ans;
    return 0;
}