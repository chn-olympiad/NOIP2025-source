#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ls x<<1
#define rs x<<1|1
using namespace std;
const int N=5005;
ll t,n,m,a[N];
struct node{ll x,y;}b[N];
bool cmp(node x,node y)
{
    if(x.x*1.0/x.y>y.x*1.0/y.y)return 1;
    if(x.x*1.0/x.y<y.x*1.0/y.y)return 0;
    return x.x>y.x;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>t>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=10)
        {
            ll ans=0;
            for(int i=0;i<(1<<n);i++)
            {
                for(int j=0;j<n;j++)
                {
                    if(i&(1<<j))b[j+1]={a[j+1],1};
                    else b[j+1]={a[j+1],2};
                }
                sort(b+1,b+n+1,cmp);
                ll mo=m,g=0,l=0,mn=0;
                for(int j=1;j<=n;j++)
                {
                    if(!mo)break;
                    if(mo==1&&b[j].y==2)
                    {
                        if(!l)l=b[j].x;
                        continue;
                    }
                    if(mo<=3&&b[j].y==1)g+=b[j].x;
                    mo-=b[j].y;
                    if(b[j].y==1)mn=b[j].x;
                }
                if(g>=l||!mn)
                {
                    ans++;
//                    cout<<g<<" "<<l<<'\n';
//                    for(int j=1;j<=n;j++)cout<<b[j].x<<" "<<b[j].y<<'\n';
//                    cout<<'\n';
                }
            }
            cout<<ans<<'\n';
            continue;
        }
        if(m==2)
        {
            sort(a+1,a+n+1);
            ll r=0,ans=0;
            for(int i=n-1;i;i--)
            {
                if(2*a[i]<=a[n])break;
                while(r<n&&a[r]+a[i]<a[n])r++;
                ans+=(1<<(r-1));
            }
            cout<<ans<<'\n';
            continue;
        }
        bool b=0;
        for(int i=1;i<n;i++)if(a[i]!=a[i+1])b=1;
        if(!b)
        {
            cout<<0<<'\n';
            continue;
        }

    }
    return 0;
}
