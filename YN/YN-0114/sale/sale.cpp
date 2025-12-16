#include<bits/stdc++.h>
using namespace std;
long long b[5005],cc,t,cntt,cnt,n,m,a[5005],ans,maxx;

struct node
{
    int l,r,y;
} c[5005];

bool cmp(node a,node b)
{
    if (a.l!=b.l)
        return a.l>b.l;
    else if(a.y!=b.y)
        return a.y>b.y;
    else return a.r<b.r;
}

void dfs(int x)
{
    if(x==n+1)
    {
        sort(c+1,c+n+1,cmp);
        int mm=m;
        cntt=cnt;
        cnt=0;
        for(int i=1; i<=n; i++)
        {
            if(mm>=c[i].r)
            {
                mm-=b[i];
                cnt+=c[i].y;
            }
        }
        if(cnt>maxx){
            maxx=cnt;
            ans=1;
        }
        if(cnt==maxx){
            ans++;
        }
    }
    for(int i=1; i<=2; i++)
    {
        b[x]=i;
        c[x].l=(a[x]*2)/i;
        c[x].r=x;
        c[x].y=a[x];
        dfs(x+1);
    }
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>cc>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1; i<=n; i++)
        {
            cin>>a[i];
        }
        dfs(1);
        cout<<ans%998244353<<endl;
        maxx=0;
        ans=0;
    }
    return 0;
}
