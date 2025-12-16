#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,mi=1000000000005;
struct node
{
    long long a,b,sum,idx;
}a[N],a2[N];
bool cmp(node a,node b)
{
    if(a.sum==b.sum) return a.a<b.a;
    return a.sum<b.sum;
}
bool cmp2(node a,node b)
{
    return a.a<b.a;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long m2=m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].a>>a[i].b;
        a[i].sum=a[i].a+a[i].b;
        a[i].idx=i;
        a2[i].a=a[i].a;a2[i].b=a[i].b;a2[i].sum=a[i].sum;a2[i].idx=a[i].idx;
        mi=min(mi,a[i].sum);
    }
    sort(a+1,a+n+1,cmp2);
    long long ans=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i].a<=mi/2 and m>=a[i].a)
        {
            m-=a[i].a;
            ans++;
            swap(a[i].a,a[i].b);
        }
        else break;
    }
    ans+=(m/mi)*2;
    m=(m+mi)%mi;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++)
    {
        if(m-a[i].a>=0)
        {
            m-=a[i].a;
            ans++;
            swap(a[i].a,a[i].b);
        }
        else break;
    }
    //
    sort(a2+1,a2+n+1,cmp);
    long long no=max(a2[1].a,a2[1].b);
    long long ans2=0;
    sort(a2+1,a2+n+1,cmp2);
    for(int i=1;i<=n;i++)
    {
        if(a2[i].a<=no/2 and m>=a2[i].a)
        {
            m2-=a2[i].a;
            ans2++;
            swap(a2[i].a,a2[i].b);
        }
        else break;
    }
    ans2+=(m2/mi)*2;
    m2=(m2+mi)%mi;
    sort(a2+1,a2+n+1,cmp2);
    for(int i=1;i<=n;i++)
    {
        if(m2-a2[i].a>=0)
        {
            m2-=a2[i].a;
            ans2++;
            swap(a2[i].a,a2[i].b);
        }
        else break;
    }
    cout<<max(ans,ans2);
    return 0;
}
