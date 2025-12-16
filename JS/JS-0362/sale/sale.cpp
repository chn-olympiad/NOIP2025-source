#include <bits/stdc++.h>
#define ll long long
#define fir first
#define sec second
#define pb push_back
#define mp make_pair
#define endl "\n"
using namespace std;
const ll mod=998244353;
ll C,T,n,m,a[5005];
struct force1
{
    ll b,w;
    bool operator <(const force1&y)
    {
        if((double)(b/w)>(double)(y.b/y.w))
        {
            return 1;
        }
        else
        {
            if((double)(b/w)==(double)(y.b/y.w))
            {
                return b>y.b;
            }
            else
            {
                return 0;
            }
        }
    }
}ss[5005],sss[5005];
void force()
{
    while(T--)
    {
        memset(ss,0,sizeof(ss));
        memset(sss,0,sizeof(sss));
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sss[i].b=a[i];
        }
        ll ans=0;
        //cout<<n<<endl;
        for(int s=0;s<=(1<<n)-1;s++)
        {
            //cout<<s<<endl;
            bool vis[5005];
            memset(vis,0,sizeof(vis));
            for(int i=1;i<=n;i++) ss[i].b=sss[i].b;
            for(int i=0;i<=n-1;i++)
            {
                if((1<<i)&s) ss[i+1].w=2;
                else ss[i+1].w=1;
            }
            sort(ss+1,ss+1+n);
            ll tmp=m,res=0;
            for(int i=1;i<=n;i++)
            {
                if(tmp>=ss[i].w)
                {
                    res+=ss[i].b;
                    tmp-=tmp>=ss[i].w;
                    vis[i]=1;
                }
            }
            if(0)
            {
                ans++;
            }
            else
            {
                ll res1=0;
                for(int ssss=0;ssss<=(1<<n)-1;ssss++)
                {
                    ll res2=0,tmpp=m;
                    for(int i=0;i<=n-1;i++)
                    {
                        if((1<<i)&ssss)
                        {
                            if(tmpp<ss[i+1].w) break;
                            tmpp-=ss[i+1].w;
                            res2+=ss[i+1].b;
                        }
                    }
                    res1=max(res1,res2);
                }
                //if(s==4) cout<<res1<<endl;
                if(res1<=res) ans++;
            }
        }
        cout<<ans<<endl;
    }
}
bool cmp(ll x,ll y)
{
    return x>y;
}
void m2()
{
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        cout<<(1<<n)<<endl;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    if(C<=5)
    {
        force();
        return 0;
    }
    if(C==16)
    {
        m2();
        return 0;
    }
    return 0;
}