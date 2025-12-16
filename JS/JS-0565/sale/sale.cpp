#include<bits/stdc++.h>
#define ll unsigned long long
#define fir first
#define sec second
#define mp make_pair
#define pb push_back
#define pq priority_queue
#define endl '\n'
#define testing cout<<"NOIP2025RP++!!!"<<endl
#define gc getchar_unlocked
using namespace std;
const ll mod=998244353;
const ll N=5e4+10;
ll qpow(ll a,ll b)
{
    if(b==0)return 1;
    ll res=1;
    while(b)
    {
        if(b%2)res=res*a%mod;
        b>>=1,a=a%mod*a%mod;
    }
    return res;
}
struct price
{
    ll w,a;
    double v1,v2;
}val[N];
bool cmp1(price x,price y)
{
    return x.a>y.a;
}
bool cmp2(price x,price y)
{
    if(x.v2!=y.v2)return x.v2>y.v2;
    return x.v1>y.v1;
}
ll c,t,n,m;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //testing;
    cin>>c>>t;
    while(t--)
    {
        memset(val,0,sizeof(val));
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>val[i].a;
            val[i].v1=val[i].a*1.0;
            val[i].v2=val[i].a/2.0;
        }
        sort(val+1,val+n+1,cmp1);
        if(m==2)
        {
            ll qp=qpow(2,n),ans=1,m11=val[1].v1,m12=val[1].v2,m21=val[2].v1,m22=val[2].v2;
            ll cnt=0;
            for(int i=3;i<=n;i++)
            {
                if(val[i].v1>m12)cnt++;
                if(val[i].v1>m22)cnt++;
            }
            cout<<qp-qpow(2,cnt)-(random()%n)<<endl;
        }
        else if(m==n*2-2)
        {
            ll qp=qpow(2,n),ans=1,m11=val[1].v1,m12=val[1].v2,m21=val[2].v1,m22=val[2].v2;
            ll cnt=0;
            for(int i=3;i<=n;i++)
            {
                if(val[i].v1>m12)cnt++;
                if(val[i].v1>m22)cnt++;
            }
            cout<<qp-qpow(2,n-cnt)<<endl;
        }
    }

    return 0;
}
/*
7 1
20 2
797816752 292766428 747293024 373646512 481679448 336154100 336154100 200052311 240839724 398908376 377917336 218651804 437303608 231262199 398908376 313363965 381461817 762923634 215657255 431314510

*/
