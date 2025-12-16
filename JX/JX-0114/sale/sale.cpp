#include <bits/stdc++.h>
using namespace std;
const long long N=5e4+5,MOD=998244353,M=5e8;
long long c,t,n,m;
int a[N],w[N];
bool f=0,f1=0;
bool cmp(int a,int b)
{
    return a>b;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1; i<=n; i++)
        {
            cin>>a[i];
            int u=a[1];
            if(a[i]!=u)
            {
                f=1;
            }
            if(a[i]<M)
            {
                f1=1;
            }
        }
        long long ans=pow(2,n);
        sort(a+1,a+n+1,cmp);
        if(f==0)
        {
            cout<<ans%MOD%MOD;
            break;
        }
        long long cnt=pow(2,n);
        if(m==2)
        {
            for(int i=n; i>2; i--)
            {
                for(int j=2; j<i; j++)
                {
                    if(a[1]/2>=a[i])
                    {
                        if(a[i]+a[j]>=a[1])
                        {
                            cnt--;
                        }
                    }
                    else if(a[i]>a[1]/2)
                    {
                        cnt--;
                        if(a[i]+a[j]<=a[1])
                        {
                            cnt--;
                        }
                    }
                }
            }
            if(a[2]>a[1]/2)
                cnt--;
            cout<<cnt%MOD%MOD;
            break;
        }
    }
    return 0;
}
