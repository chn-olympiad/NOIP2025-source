#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=998244353;
struct node
{
    int val,y;
    double xjb;
}a[50050],b[50050];
bool cmp(node x,node z)
{
    if(x.xjb==z.xjb)
    {
        return x.y<z.y;
    }
    return x.xjb<z.xjb;
}
bool cmp1(node x,node z)
{
    return x.y<z.y;
}
ll n,m;
ll qp(ll a,ll b,ll mo)
{
    ll res=1;
    while(b)
    {
        if(b&1) res=(res*a)%mo;
        a=(a*a)%mo;
        b>>=1;
    }
    return res;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int flag=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].y;
            if(i>=2&&a[i].y!=a[i-1].y)
            {
                flag=0;
            }
        }
        if(flag)
        {
            cout<<qp(2,n,M)<<'\n';
            continue;
        }
        for(int i=1;i<=n;i++) b[i].y=a[i].y;
        int aannss=0;
        for(int i=0;i<qp(2,n,M);i++)
        {
            int mm=m;
            int ans=0;
            for(int j=1;j<=n;j++)
            {
                b[j].val=(i>>(n-j))&1;
                if(b[j].val==0) b[j].val=2;
                b[j].xjb=(b[j].y*1.0/b[j].val);
            }
            sort(b+1,b+n+1,cmp);
            for(int j=n;j>=1;j--)
            {
                if(mm>=b[j].val)
                {
                    mm-=b[j].val;
                    ans+=b[j].y;
                }
            }
            sort(b+1,b+n+1,cmp1);
            int xxx=0,maxx=0;
            for(int j=n;j>=1;j--)
            {
                if(b[j].val==1)
                {
                    xxx++;
                    maxx+=b[j].y;
                }
                if(xxx==2)
                {
                    break;
                }
            }
            for(int j=n;j>=1;j--)
            {
                if(b[j].val==2)
                {
                    maxx=max(maxx,b[j].y);
                    break;
                }
            }
            if(maxx<=ans)
            {
                aannss++;
            }
        }
        cout<<aannss<<'\n';
    }
    return 0;
}
