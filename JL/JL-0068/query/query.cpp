#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,l,r;
const ll N=3e3+10;
ll a[N],ans[N];
namespace sub1
{
    void solve()
    {
        for(int l=1;l<=n;l++)
        {
            for(int r=l;r<=n;r++)
            {

            }
        }
    }
}
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    if(q==1)
    {
        sub1::solve();
    }
    return 0;
}
