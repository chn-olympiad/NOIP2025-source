#include <iostream>
#define mod 998244353
#define LL long long
using namespace std;

LL qp(int a, int b)
{
    if(b==1)return a%mod;
    if(b==0)return 1;
    LL ret=(qp(a,b/2)*qp(a,b/2))%mod;
    if(b&1)ret=ret*a%mod;
    return ret;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1; i<=n; ++i)
        {
            int x;
            cin>>x;
        }
        cout<<qp(2,n)<<endl;
    }
    return 0;
}
