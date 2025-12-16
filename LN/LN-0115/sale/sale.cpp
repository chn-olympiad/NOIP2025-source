#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int mod=998244353;
long long c,t;
long long n,m;
long long a[N];
long long ans1=1;
int main()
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
        for(int i=1;i<=n;i++)
        {
            ans1*=2;
        }
        cout<<ans1%mod<<'/n';
    }
    return 0;
}