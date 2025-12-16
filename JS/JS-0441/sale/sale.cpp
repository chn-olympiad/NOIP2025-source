#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+4;
const int mo=998244353;
int re()
{
    char c;
    int num=0,f=1;
    c=getchar();
    if(c=='-')
    {
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        num=num*10+c-'0';
        c=getchar();
    }
    return num*f;
}

int a[N];
ll C(int n,int k)
{
    ll num=1;
    for(int i=n;i>=k;i++)
    {
        num=1ll*num*i;
    }
    for(int i=k;i>=1;i--)
    {
        num=1ll*num/i;
    }
    return num;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0);
    int c,t;
    c=re();t=re();
    while(t--)
    {
        int n,m;
        n=re();m=re();
        memset(a,0,(n+3)*sizeof(int));
        for(int i=1;i<=n;i++)
        {
            a[i]=re();
        }
        if(n==1)
        {
            if(m==1)cout<<"1\n";
            else cout<<"2\n";
            continue;
        }
        if(m==2*n-1)
        {
            ll ans=0;
            for(int i=0;i<=n;i++)
            {
                ans=(ans+C(n,i))%mo;
            }
            cout<<ans<<"\n";
        }

    }


    return 0;
}
