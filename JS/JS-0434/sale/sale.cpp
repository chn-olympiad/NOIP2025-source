#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5500;
int C,t,n,m;
struct node
{
    int x,y,id;
}a[maxn];
bool cmp(node c,node d)
{
    if(c.x*d.y!=d.x*c.y) return c.x*d.y>d.x*c.y;
    if(c.x!=d.x) return c.x>d.x;
    return c.id<d.id;
}

void solve1()
{
    cin>>n>>m;
    int ans=-1,ans1;
    for(int i=1;i<=n;i++) cin>>a[i].x;
    for(int i=1;i<=n;i++) a[i].id=i;
    for(int i=(1<<n)-1;i>=0;i--)
    {
        int cnt=0,lft=m;
        for(int j=1;j<=n;j++)
        {
            if((i>>(j-1))&1) a[j].y=2;
            else a[j].y=1;
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            if(lft>a[i].y)
            {
                lft-=a[i].y;
                cnt+=a[i].x;
            }
        }
        if(cnt>=ans) ans1++,ans=cnt;
    }
    cout<<ans1;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin>>C>>t;
    if(C<=6) solve1();
    return 0;
}
