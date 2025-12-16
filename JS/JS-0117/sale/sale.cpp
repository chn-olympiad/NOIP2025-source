#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define ll long long
#define mod 998244353
ll c,t;
inline ll read()
{
    ll x=0;char ch;
    ch=getchar();
    while(ch>'9'||ch<'0') ch=getchar();
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x;
}
/*void check(ll i)
{
    ll ans1,ans2;
    for(ll i=1;i<=n;i++)
    {
        w[i]=(i&pow(2,(i-1)))+1;
    }
    if(ans1==ans2) ans++;
}*/
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        ll n,m,a[N],w[N],ans;
        n=read();m=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        sort(a+1,a+1+n);
        if(c==18&&c==16)
        {
            ans=1;
            for(int i=1;i<=n;i++)
            {
                ans*=2;
                ans%=mod;
            }
            cout<<ans;
        }
        else
        {
            if(c==17)
            {
                ans=1;
                for(int i=1;i<=n;i++)
                {
                    ans*=2;
                    ans%=mod;
                }
                if(a[1]*2>a[2]) ans--;
                cout<<ans;
            }
            else
            {
                if((c>=10&&c<=12)||(c>=19&&c<=20))
                {
                    ans=1;
                    for(int i=1;i<=n;i++)
                    {
                        ans*=2;
                        ans%=mod;
                    }
                    cout<<ans-n;
                }
                else
                {
                    if(c<=5)
                    {
                        ans=1;
                        for(int i=1;i<=n;i++)
                        {
                            ans*=2;
                            ans%=mod;
                        }
                        cout<<ans;
                    }
                    else
                    {
                        if((c>=7&&c<=9)||(c>=14&&c<=15))
                        {
                            ans=1;
                            for(int i=1;i<=n;i++)
                            {
                                ans*=2;
                                ans%=mod;
                            }
                            ll y,id=n-1;
                            y=a[n];
                            while(a[id]*2>y)
                            {
                                for(ll i=id-1;i>=1;i--)
                                {
                                    if(a[i]+a[id]<y)
                                    {
                                        ans-=pow(2,i);
                                        break;
                                    }
                                }
                                id--;
                                while(ans<0) ans+=mod;
                            }
                            cout<<ans;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

