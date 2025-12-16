#include <bits/stdc++.h>
using namespace std;
long long n,m,ans,sum=2e9+1;
struct candy
{
    int x,y;
}a[100005];
bool cmp(candy c,candy d)
{
    return c.x+c.y<d.x+d.y;
}
bool cmp1(candy c,candy d)
{
    return c.x<d.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i].x>>a[i].y;
        if(sum>a[i].x+a[i].y)
            sum=a[i].x+a[i].y;
    }
    ans=m/sum*2;
    long long cnt=m/sum*2;
    int p;
    m=m%sum;
    sort(a+1,a+n+1,cmp1);
    for(p=1;p<=n;++p)
    {
        if(m>=a[p].x)
        {
            m-=a[p].x;
            ans++;
            continue;
        }
        break;
    }
    for(;p<n;)
    {
        if(cnt==0)
            break;
        if(a[p].x+a[p+1].x<sum)
        {
            m+=sum;
            m-=a[p].x+a[p+1].x;
            cnt--;
            p+=2;
            continue;
        }
        break;
    }
    ans+=m/sum*2;
    cnt+=m/sum*2;
    m=m%sum;
    for(;p<=n;++p)
    {
        if(m>=a[p].x)
        {
            m-=a[p].x;
            ans++;
            continue;
        }
        break;
    }
    cout<<ans;
    return 0;
}
