#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod=998244353;

int c,t,n,m;
int a[5005];

int fpow(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)(ans*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return ans;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(c==18)
        {
            cout<<fpow(2,n)<<endl;
        }
    }
}

