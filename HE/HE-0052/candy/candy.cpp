#include<bits/stdc++.h>
const int N=1e5+5;
#define int long long
using namespace std;
int n,m,ms;
int ans;
int sum[N];
struct node
{
    int a,b;
    int id;
}p[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    ms=1e18;
    for(int i=1;i<=n;i++)
    {
        cin>>p[i].a>>p[i].b;
        p[i].id=i;
        if(p[i].a+p[i].b<ms)
        ms=p[i].a+p[i].b;
    }
    sort(p+1,p+n+1,[](node x,node y){return x.a<y.a;});
    for(int i=1;i<=n;i++)
    sum[i]=sum[i-1]+p[i].a;
    for(int i=0;i<=n;i++)
    {
        if(sum[i]>m)
        continue;
        int nw=i+(m-sum[i])/ms*2;
        ans=max(ans,nw);
    }
    cout<<ans;
}
