#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int Maxn=10010;
int t,n,m;
char c;
bool ap=true;
double a[Maxn];
int quick(int cs)
{
    if(cs==0)
    {
        return 1;
    }
    int p=2,ans=0,q;
    while(cs!=0)
    {
        q=cs%2;
        if(q==1)
        {
            ans+=p;
            ans=ans%mod;
        }
        cs=cs/2;
        p=p*p%mod;
    }
    return ans;
}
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
        for(int i=1;i<n;i++)
        {
            if(a[i]!=a[i+1])
            {
                ap=false;
                break;
            }
        }
        if(ap==true or m==2*n-1)
        {
            cout<<quick(n)<<endl;
        }
        sort(a+1,a+1+n);
        if(m==2 or m==n*2-2)
        {
            cout<<(quick(n)-n*n/2+mod)%mod<<endl;
        }
    }
    return 0;
}
