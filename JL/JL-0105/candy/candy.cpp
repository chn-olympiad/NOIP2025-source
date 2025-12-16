#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6;

int p[N];
int x[N],y[N];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        p[i]=x[i]+y[i];
    }
    sort(p+1,p+1+n);
    sort(x+1,x+1+n);
    int sum=0,num=0;
    for(int i=0;i<=n;i++)
    {
        num+=x[i];
        sum=max(sum,(m-num)/p[1]*2+i);
    }
    cout<<sum<<'\n';
    return 0;
}
