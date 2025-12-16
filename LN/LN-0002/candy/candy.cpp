#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
int n,x[N],y[N];ll m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
    ll mn=1e18+7;for(int i=1;i<=n;i++)
    mn=min(mn,1ll*x[i]+y[i]);
    sort(x+1,x+n+1);ll rs=m/mn*2;
    for(int i=1;i<=n;i++)
    {
        m-=x[i];if(m<0)break;
        rs=max(rs,m/mn*2+i);
    }cout<<rs<<'\n';return 0;
}
