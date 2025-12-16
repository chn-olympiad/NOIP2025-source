#include <bits/stdc++.h>
using namespace std;
struct node
{
    long long a,b,id;
}a[100005];
long long n,m,minn=1e15,point,ans,sum,endd;
bool cmp(node x,node y)
{
    return x.a<y.a;
}
int main()
{
    //freopen("candy.in","r",stdin);
    //freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++)
    {
        a[i].id=i;
        cin>>a[i].a>>a[i].b;
        minn=min(minn,a[i].a+a[i].b);
    }
    sort(a+1,a+1+n,cmp);
    for(long long i=1;i<=n&&m>=a[i].a;i++)
    {
        sum++;
        m-=a[i].a;
        endd=i;
    }
    sum+=m/minn*2;
    m-=(m/minn)*minn;
    ans=sum;
    for(long long i=endd;i>=1;i--)
    {
        m+=a[i].a;
        sum+=m/minn*2-1;
        m-=(m/minn)*minn;
        ans=max(ans,sum);
    }
    cout<<ans;
    return 0;
}
