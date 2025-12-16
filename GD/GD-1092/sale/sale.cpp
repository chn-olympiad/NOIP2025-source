#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
const int _mxn=5000+5,_mod=998244353;
struct candy
{
    ll a;
    int w;
}t[_mxn];
int n;
ll m,a[_mxn];
int x;
ll mx=-1e9;
void dfs(int dep,ll s,ll ans)
{
    if(s>m)
        return;
    if(dep>n)
    {
        mx=max(mx,ans);
        return;
    }
    dfs(dep+1,s+((x>>dep-1)&1)+1,ans+a[dep]);
    dfs(dep+1,s,ans);
}
bool cmp(candy a,candy b)
{
    ll pa=a.a*2/a.w,pb=b.a*2/b.w;
    if(pa==pb)
        return a.a>b.a;
    return pa>pb;
}
ll qpow(ll x,ll n)
{
    ll res=1;
    while(n>0)
    {
        if(n&1)
            res=res*x%_mod;
        x=x*x%_mod;
        n>>=1;
    }
    return res;
}
int main()
{
    ___();
    int __,_;
    cin>>__>>_;
    while(_--)
    {
        //w 全都一样肯定行
        cin>>n>>m;
        ll sum=0;
        for(int i=1;i<=n;i++)
            cin>>a[i],sum+=a[i];
        sort(a+1,a+n+1);
        // for(int i=1;i<=n;i++)
        //     cout<<a[i]<<" \n"[i==n];
        ll ans=0;
        if(n<=10)
        {
            for(x=0;x<(1<<n);x++)
            {
                mx=-1e9;
                dfs(1,0,0);
                for(int i=1;i<=n;i++)
                    t[i].a=a[i],t[i].w=((x>>i-1)&1)+1;
                sort(t+1,t+n+1,cmp);
                ll rc=0,tm=m;
                for(int i=1;i<=n;i++)
                {
                    if(tm>=t[i].w)
                        rc+=t[i].a,tm-=t[i].w;
                }
                // cout<<mx<<" "<<rc<<endl;
                ans+=(mx==rc);
                // if(mx==rc)
                //     cout<<x<<endl;
            }
            cout<<ans<<endl;
        }
        else if(m==2*n-2)
        {
            ll ans=qpow(2,n)-(a[1]*2>a[2]&&a[1]<a[2]);
            cout<<ans<<endl;
        }
        else if(m==2)
        {
            ll ans=qpow(2,n-1);//w[mxi]=w[m2i]=1 w[mxi]=1,w[m2i]=2 就都能
            if(a[1]>=a[2]*2)//w[mxi]=2,w[m2i]=1
                ans=(ans+qpow(2,n-2))%_mod;
            
        }
        else
            cout<<qpow(2,n)<<endl;
    }
    return 0;
}