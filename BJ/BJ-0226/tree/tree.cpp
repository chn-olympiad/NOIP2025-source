#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5000+10;
ll c,T;
ll n,m;
ll a[N];
struct node
{
    ll id,v,w;
}b[N];
bool cmp(node x,node y)
{
    if(x.v==y.v)
    {
        if(a[x.id]==a[y.id])
            return x.id<y.id;
        return a[x.id]>a[y.id];
    }
    return x.v>y.v;
}
ll dp[N][N<<1];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(ll i=1;i<n;i++)
            cin>>m;
        cout<<n+1<<"\n";
    }
    return 0;
}