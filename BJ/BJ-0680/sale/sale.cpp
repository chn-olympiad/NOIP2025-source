#include<bits/stdc++.h>
namespace wsz_sp
{
    using namespace std;
    #define F(i,x,y) for(i=x;i<=y;i++)
    #define rF(i,x,y) for(i=x;i>=y;i--)
    #define int long long
    #define endl '\n'
    void cout_better()
    {
        ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
        return;
    }
}
using namespace wsz_sp;
void solve()
{
    int n,m,a,i;
    cin>>n>>m;
    F(i,1,n) cin>>a;
    cout<<(1<<n)<<endl;
    return;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cout_better();
    int T=1,c;
    cin>>c>>T;
    while(T--) solve();
}