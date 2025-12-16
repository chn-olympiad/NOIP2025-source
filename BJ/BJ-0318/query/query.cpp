#include <bits/stdc++.h>
using namespace std;
#define ll __int128

const int N = 1e6+6;

ll n;
ll a[N],sum[N];
ll k[N];

ll M = 1;
inline void pre()
{
    memset(k,-10000000,sizeof(k));
}

inline ll qread()
{
    ll x = 0, f = 1;
    char ch = getchar();
    while(ch<='0' || ch >='9')
    {
        if(ch=='-')
        {
            f = -1;
        }
        ch = getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x = (x*10+ch-'0');
        ch= getchar();
    }
    return x*f;
}
inline void print(ll x)
{
    if(x<0)
    {
        x=-x;
        putchar('-');
    }
    if(x<10) putchar(x+'0');
    else
    {
        print(x/10);
        putchar(x%10 + '0');

    }
}


int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    for(ll i = 1;i<=64;i++)
    {
        M*=2;
     //   print(M);
     //   cout<<endl;
    }



    n = qread();
    for(int i = 1;i<=n;i++)
    {
        a[i] = qread();
        sum[i] = sum[i-1] + a[i];
        //cout<<sum[i]<<' ';
    }
    //cout<<endl;
    ll q;
    q = qread();
    while(q--)
    {
        ll L,R;
        L = qread();
        R = qread();
        ll ans = 0;
        pre();
        for(ll i = 1;i<=n;i++)
        {
            //cout<<"Current i: "<<i<<endl;
            for(ll l = 1;l<=n;l++)
            {
                if(l>i) break;
                for(ll r = l;r<=n;r++)
                {
                    if(r-l+1>=L&&r-l+1<=R&&i>=l&&i<=r)
                    {
                        //cout<<"FOUND: ["<<l<<","<<r<<"]"<<endl;
                        //cout<<"Value: "<<sum[r]-sum[l-1]<<endl;
                        k[i] = max(k[i],sum[r]-sum[l-1]);
                    }
                }
            }

        }
        //cout<<"All ks:"<<endl;
        //for(int i = 1;i<=n;i++)
        //{
            //cout<<i<<": ";
            //cout<<k[i]<<endl;
        //}
        ll tot = (k[1]*1)%M;
        for(ll i = 2;i<=n;i++)
        {
            tot ^= (i*k[i]+M)%M;
        }
        print(tot);
        cout<<endl;
    }


    return 0;
}
