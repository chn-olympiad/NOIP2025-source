#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll md=998244353;

ll c,t,n,m,a[100005];

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        if(m>n) cout<<1;
        else cout<<(1<<(n-m));
    }

    return 0;
}
//2147483647
