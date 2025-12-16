#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int mod=998244353;
int c,t;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ll n,m;
        ll a[5005];
        cin>>n>>m;
        int flag=1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(i>=2&&a[i]!=a[i-1])flag=0;
        }
        if(flag==1)
        {
            cout<<ll(pow(2,n))%mod<<endl;
        }
    }
}
