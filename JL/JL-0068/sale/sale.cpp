#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,t;
const ll N=1e5+10,MOD=998244353;
struct Candy
{
    ll a,w,num,p;
}c[N];
bool cmp(Candy a,Candy b)
{
    if(a.p!=b.p)
        return a.p>b.p;
    else if(a.a!=b.a)
        return a.a>b.a;
    else
        return a.num<b.num;
}
ll C(ll x)
{
    ll a=1,b=1,c=1;
    for(int i=1;i<=x;i++)
        a*=i,a%=MOD;
    for(int i=1;i<=n;i++)
        b*=i,b%=MOD;
    for(int i=1;i<=n-x;i++)
        c*=i,c%=MOD;
    return a/(b*c%MOD);
}
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>t>>t;
    while(t--)
    {
        ll w,maxn=0,cnt1=0,cnt2=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>c[i].a;
            if(c[i].a>=maxn)
                maxn=c[i].a;
        }
        for(int i=1;i<=n;i++)
            if(c[i].a==maxn)
                cnt1++;
        w=maxn;
        maxn=0;
        for(int i=1;i<=n;i++)
            if(c[i].a<w&&c[i].a>=maxn)
                maxn=c[i].a;
        for(int i=1;i<=n;i++)
            if(c[i].a==maxn)
                cnt2++;
        cout<<C(w)*C(maxn)%MOD;
    }
    return 0;
}
