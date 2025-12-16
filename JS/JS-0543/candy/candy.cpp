#include <bits/stdc++.h>
using namespace std;
int n,b[100005];
double minval=1e9+1;
long long m,l,ans;
struct Candy
{
    int x,y,sum;
    double val;
    bool now;
}a[100005];
bool cmpx(Candy a,Candy b)
{
    return a.x<b.x;
}
bool cmpy(Candy a,Candy b)
{
    return a.y<b.y;
}
bool cmpsum(Candy a,Candy b)
{
    return a.sum<b.sum;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    l=m;
    for (int i=1;i<=n;i++)
    {
        cin >> a[i].x >> a[i].y;
        a[i].sum=a[i].x+a[i].y;
        a[i].val=a[i].sum*1.0/2.0;
        a[i].now=0;
        minval=min(minval,a[i].val);
    }
    sort(a+1,a+n+1,cmpx);
    for (int i=1;i<=n;i++)
    {
        if (a[i].x<=minval&&l>=a[i].x)
        {
            l-=a[i].x;
            ans++;
            a[i].now=1;
        }
        else
        {
            break;
        }
    }
    sort(a+1,a+n+1,cmpsum);
    while(l>=a[1].sum)
    {
        l-=a[1].sum;
        ans+=2;
    }
    for (int i=1;i<=n;i++)
    {
        if (a[i].now==0)
            b[i]=a[i].x;
        else
            b[i]=a[i].y;
    }
    sort(b+1,b+n+1);
    for (int i=1;i<=n;i++)
    {
        if (l>=b[i])
        {
            l-=b[i];
            ans++;
        }
        else
        {
            break;
        }
    }
    cout << ans << "\n";
    return 0;
}

