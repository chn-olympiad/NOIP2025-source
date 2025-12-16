#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll res;
ll n,m;
struct Node
{
    ll x,y,sum;
}a[100005];
ll ans;
ll xx,yy;
bool cmp1(Node a,Node b)
{
    if(a.sum==b.sum)
        return a.x<b.x;
    return a.sum<b.sum;
}
bool cmp2(Node a,Node b)
{
    return a.x<b.x;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp1);
    xx=a[1].x;
    yy=a[1].y;
    ans=2*(m/a[1].sum);
    m=m%a[1].sum;
    sort(a+1,a+n+1,cmp2);
    int i;
    int op=0;
    for(i=1;i<=n;++i)
    {
        if(m>=a[i].x)
        {
            if(a[i].x==xx&&a[i].y==yy)
                op=1;
            ans++;
            m-=a[i].x;
            continue;
        }
        break;
    }
    res=ans;
    ll tmp;
    if(op==1)
        tmp=0;
    else
        tmp=1;
    while(1)
    {
        if(tmp%2==1)
        {
            ans--;
            tmp++;
            m+=yy;
            for(i=i;i<=n;++i)
            {
                if(m>=a[i].x)
                {
                    ans++;
                    m-=a[i].x;
                    continue;
                }
                break;
            }
        }
        else
        {
            ans--;
            tmp++;
            m+=xx;
            for(i=i;i<=n;++i)
            {
                if(m>=a[i].x)
                {
                    ans++;
                    m-=a[i].x;
                    continue;
                }
                break;
            }
        }
        res=max(res,ans);
        if(ans<0)break;
    }
    cout<<res;
    return 0;
}
