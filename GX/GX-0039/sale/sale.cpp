#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,MOD=998244353;
int a[N],lg[N];
int c,t,n,m;
ll pow1(int x)
{
    ll l=1;
    for(int i=1;i<=x;i++)
    {
        l*=2;
        l%=MOD;
        lg[i]=l;
    }
    return l;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    pow1(5000);
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1);
        if(m==2)
        {
            if(a[n-2]+a[n-1]<a[n]) cout<<lg[n-1]<<'\n';
            else cout<<lg[n]<<'\n';
        }
        else cout<<lg[n]<<'\n';
    }
    return 0;
}
