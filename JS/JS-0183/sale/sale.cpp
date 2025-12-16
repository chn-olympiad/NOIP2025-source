#include<bits/stdc++.h>
using namespace std;
long long a[10000];
double b[10000][2];
const long long MOD=998244353;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=0;i<t;i++)
    {
        int ca=1,cb=1;
        memset(a,0,sizeof(a));
        long long n,m;
        long long ans=1;
        cin>>n>>m;
        cin>>a[1];
        if(a[1]<=5*100000000) cb=0;
        for(int i=2;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]!=a[i-1]) ca=0;
            if(a[i]<=5*100000000) cb=0;
        }
        sort(a+1,a+n+1);
        for(int j=1;j<=n;j++)
        {
            b[i][0]=a[i];
            b[i][1]=a[i]/2.0;
        }
        if(m==2)
        {


        }
        else if(m==2*n-1)
        {
            for(int j=1;j<=n;j++)
            {
                ans=(ans*2)%MOD;
            }
        }
        else if(m==2*n-2)
        {

        }
        else if(ca)
        {
            for(int j=1;j<=n;j++)
            {
                ans=(ans*2)%MOD;
            }
        }
        else if(cb)
        {
            for(int j=1;j<=n;j++)
            {
                ans=(ans*2)%MOD;
            }
        }
        else
        {


        }
        cout<<ans<<endl;
    }
    return 0;
}
