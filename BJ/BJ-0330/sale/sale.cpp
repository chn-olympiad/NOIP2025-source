#include<bits/stdc++.h>
using namespace std;
#define ll long long
int  n,t,m,c;
const ll p=998244353;
ll ans=0;
double a[50005];
ll num(int x,int y)
{
    int re=x;
    for(int i=1;i<y;i++)
    {
        re*=x;
        re%=p;
    }
    return re;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int i=1;i<=t;i++)
    {
        scanf("%d%d",&n,&m);
        for(int j=1;j<=n;j++)
        {
            cin>>a[j];
        }
        ans=num(2,n);
        for(int p1=1;p1<=n;p1++)
        {
            for(int p2=1;p2<=n;p2++)
            {
                if(p2==p1)
                    continue;
                for(int p3=1;p3<=n;p3++)
                {
                    if(p3==p2||p3==p1)
                        continue;
                    cout<<a[p1]<<" "<<a[p2]<<" "<<a[p3]<<endl;
                    if(a[p1]>(a[p2]/2)&&a[p2]/2>a[p3]&&a[p2]>(a[p1]+a[p3]))
                    {
                        ans--;
                    }
                    else if(a[p3]>(a[p2]/2)&&a[p2]/2>a[p1]&&a[p2]>(a[p1]+a[p3]))
                    {
                        ans--;
                    }
                }
            }
        }
        cout<<ans<<endl;
        ans=0;
    }
    return 0;
}
