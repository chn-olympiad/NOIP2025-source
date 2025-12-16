#include<iostream>
#include<algorithm>
using namespace std;
int c,T,a[100010],n,m;
long long mod=998244353,ans;
long long ksm(long long a,long long b)
{
    long long res=1;
    while(b)
    {
        if(b&1)
            res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        sort(a+1,a+1+n);
        if(m==2*n-1)
        {
            cout<<ksm(2,n)<<endl;
        }
        if(m==2*n-2)
        {
            if(a[2]>=a[1]*2)
                cout<<ksm(2,n)<<endl;
            else
                cout<<ksm(2,n)-1<<endl;
        }
        if(m==2)
        {
            int k=0;
            for(int i=n-1;i>=1&&a[i]*2>=a[n];i--)
            {
                while(a[k+1]<a[n]-a[i])
                    k++;
                ans=(ans+ksm(2,k))%mod;
            }
            cout<<(ksm(2,n)-ans+mod)%mod<<endl;
        }

    }
    return 0;
}
