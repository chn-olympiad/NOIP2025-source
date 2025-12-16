#include<bits/stdc++.h>
using namespace std;
const long long N=998244353;
long long n,m,c,T; 
int a[10001];
int b[10001];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    long long ans=0;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;++i)
        {
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        if(c==18)
        {
            long long k;
            k=n;
            long long base=2;
            for(int j=1;j<=n;++j)
                {
                    base=base*2;
                    base%=N;
                }
                ans=base-1;
                cout<<ans<<endl;
        }
        else
        {
            int p=0;
            if(n>m)
            {
                for(int i=m;i<=n;++i)
                {
                    b[i]=a[i]-a[i-1];
                    if(b[i]>a[i-2]&&i>=3)
                    {
                        p++;
                    }
                }
                long long base=1;
                for(int j=1;j<=p;++j)
                {
                    base=base*6;
                    base%=N;
                    n=n-3;
                }
                ans=base;
                base=1;
                for(int j=1;j<=n;++j)
                {
                    base=base*2;
                    base%=N;
                }
                ans=ans*base%N-1;
            }
            else
            {
                long long k;
                k=n;
                
                for(int i=m;i<=n;++i)
                {
                    b[i]=a[i]-a[i-1];
                    if(b[i]>a[i-2]&&i>=3)
                    {
                        p++;
                    }
                }
                long long base=1;
                for(int j=1;j<=p-m+n;++j)
                {
                    base=base*6;
                    base%=N;
                    n=n-3;
                }
                ans=base;
                long long base=2;
                for(int j=1;j<=n;++j)
                {
                    base=base*2;
                    base%=N;
                }
                ans=ans*base%N-1;
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}