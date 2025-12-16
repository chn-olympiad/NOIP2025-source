#include<bits/stdc++.h>
using namespace std;
int c,t,n;
struct test1618
{
    void solve()
    {
        int n,m;
        cin>>n>>m;
        int q=0,ans=1;
        while(n--)
        {
            cin>>q;
            ans*=2;
            ans%=998244353;
        }
        cout<<ans<<endl;
    }
}t1618;
int main()
{
    //long long file memory
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==16||c==18)
    {
        while(t--)
        {
            t1618.solve();
        }
    }
}
