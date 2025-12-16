#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node
{
    int x,y,id;
}a[100005];
bool cmp(node q,node w)
{
    return q.x<w.x;
}
ll x[100005],y[100005],cnt=1e18,n,m,ans=0,num,id,last,o,c,d;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].id=i;
        if(a[i].x+a[i].y<cnt)
        {
            cnt=a[i].x+a[i].y;
            id=i;
            o=a[i].x;
        }
    }
    a[id].x=1e18;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n-2;i+=2)
    {
        if(a[i].x+a[i+1].x<cnt)
        {
            ans+=2;
            m-=(a[i].x+a[i+1].x);
            last=i+1;
        }
        else break;
    }
    ans+=(m/cnt)*2;
    m-=(m/cnt)*cnt;
    if(m>=o)
    {
        c++;
        m-=o;
        if(m>=a[last+1].x)
        {
            c++;
        }
        m+=o;
    }
    else if(m>=a[last+1].x)
    {
        c++;
    }
    if(m+a[last].x>cnt)
    {
        last--;
        m+=a[last+1].x;
        m-=cnt;
        d++;
    }
    if(m>=o)
    {
        d++;
        m-=o;
    }
    if(m>=a[last+1].x)
    {
        d++;
    }
    cout<<ans+max(c,d);
    return 0;
}
