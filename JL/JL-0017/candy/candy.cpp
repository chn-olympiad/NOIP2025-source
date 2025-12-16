#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,inf=1e16;
int n,m,ans,mx=inf,id,sum[N];
struct node
{
    int a,b;
}dat[N];
bool cmp(node x,node y)
{
    return x.a<y.a;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>dat[i].a>>dat[i].b;
        if(mx>=dat[i].a+dat[i].b) mx=dat[i].a+dat[i].b;
    }
    sort(dat+1,dat+n+1,cmp);
    for(int i=1;i<=n;i++) if(mx==dat[i].a+dat[i].b) id=i;
    for(int i=1;i<=id;i++) sum[i]=sum[i-1]+dat[i].a;
    for(int i=0;i<=id;i++)
    {
        if(m<sum[i]) break;
        int x=m-sum[i];
        int cnt=i+x/mx*2;
        x%=mx;
        for(int j=i+1;x>=dat[j].a && j<=n;j++)
        {
            x-=dat[j].a;
            cnt++;
        }
        ans=max(ans,cnt);
    }
    cout<<ans<<"\n";
    return 0;
}
