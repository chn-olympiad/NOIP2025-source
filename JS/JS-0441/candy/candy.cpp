#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
struct node
{
    ll x1,x2;
}a[N];
struct node2
{
    ll x_;
    int idx=-1;//0:fuhe 1:beizeng
}b[N*2];
int tb=0;
bool cmp2(node2 x,node2 y)
{
    if(x.x_==y.x_)
    {
        return x.idx>y.idx;
    }
    return x.x_<y.x_;
}
ll re()
{
    char c;
    ll num=0,f=1;
    c=getchar();
    if(c=='-')
    {
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        num=1ll*(num*10+c-'0');
        c=getchar();
    }
    return num*f;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m,ans=0;
    n=re();m=re();
    int mini=0;
    a[0].x1=a[0].x2=1e9+4;
    bool h=0;
    for(int i=1;i<=n;i++)
    {
        a[i].x1=re();a[i].x2=re();
        if(a[i].x1!=a[i].x2)
        {
            h=1;
        }
        b[++tb]={a[i].x1*2,1};b[++tb]={a[i].x1+a[i].x2,0};
        if(a[i].x1+a[i].x2<a[mini].x1+a[mini].x2)
        {
            mini=i;
        }
    }
    ll m1=m;
    sort(b+1,b+tb+1,cmp2);
    for(int i=1;i<=tb;i++)
    {
        if(b[i].idx==0)
        {
            ll ans1=0;
            ans1+=m/b[i].x_;
            m-=ans1*b[i].x_;ans1*=2;
            ans+=ans1;
        }
        else
        {
            if(b[i+1].idx==0&&m>=b[i+1].x_&&m-b[i].x_/2<b[i+1].x_)
            {
                continue;
            }
            if(m>=b[i].x_/2)
            {
                ans++;
                m-=b[i].x_/2;
            }
            else
            {
                break;
            }
        }
    }
    m=m1;
    ll ans2=0;
    for(int i=1;i<=tb;i++)
    {
        if(b[i].idx==0)
        {
            ll ans1=0;
            ans1+=m/b[i].x_;
            m-=ans1*b[i].x_;ans1*=2;
            ans2+=ans1;
        }
        else
        {
            if(b[i+1].idx==0)
            {
                continue;
            }
            if(m>=b[i].x_/2)
            {
                ans2++;
                m-=b[i].x_/2;
            }
            else
            {
                break;
            }
        }
    }
    cout<<max(ans,ans2);
    return 0;
}
