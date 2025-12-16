#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
long long a[1000005],sum[1000005],b[100005][2];
long long df(int x)
{
    if(x==0)
    {
        return 1;
    }
    return n-x+1;
}
int main()
{
    freopen("sale1.in","r",stdin);
    freopen("sale1.out","w",stdout);
    cin>>c>>t;
    int i,j;
    while(t--)
    {
        cin>>n>>m;
        int i,j;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        if(a[1]==a[n])
        {
            long long sum=0;
            for(i=0;i<=n;i++)
            {
                sum+=df(i);
                sum%=998244353;
            }
            cout<<sum<<endl;
        }
        else
        {
            cout<<endl;
        }
    }
    return 0;
}

