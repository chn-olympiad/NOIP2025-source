#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a=1e9+1,b,c,d;
long long sum=2e9+1,ans;
struct cmp
{
    long long x,y;
}e[100010];
bool cmp1(cmp a,cmp b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>e[i].x>>e[i].y;
        if(e[i].x+e[i].y<sum)sum=e[i].x+e[i].y,b=i;
    }
    sort(e+1,e+n+1,cmp1);
    for(int i=1;i<=n;i++)
    {
        if(e[i].x<=sum/2&&m>=e[i].x)
        {
            m-=e[i].x,ans++;
            if(e[i].y<a)a=e[i].y;
            d=e[i].x;
        }
    }
    ans+=(m/sum)*2;
    m%=sum;
    if(m+d>=sum)ans++,m=m+d-sum;
    if(m%sum>=a)ans++,m-=a;
    cout<<ans<<endl;
    return 0;
}
