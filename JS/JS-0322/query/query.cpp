#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=50005,M=N*2;
ll n,i,j,ans,m,a[N],x,y;
ll k;
int main()
{
    std::ios::sync_with_stdio(false);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;k=0;
    for(i=1;i<=n;i++)
    {
        cin>>a[i];
        k=max(k,a[i]*i);
    }
    cin>>m;
    while(m--)
    {
        cin>>x>>y;
        cout<<k<<endl;
    }
    return 0;
}
/*
2 3
*/
