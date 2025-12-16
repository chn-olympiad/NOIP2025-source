#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N=1e5+10;
const ll INF=0x3f3f3f3f3f3f3f3f;

struct node{
    int x,y;
}a[N];

bool cmp(const node &p,const node &q)
{
    return p.x<q.x;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int n;
    ll m,minv=INF;
    node bk;

    cin>>n>>m;
    for(int i=1; i<=n; i++)
    {
        cin>>a[i].x>>a[i].y;
        if(minv>a[i].x+a[i].y)
        {
            minv=a[i].x+a[i].y;
            bk=a[i];
        }
    }

    sort(a+1,a+1+n,cmp);

    ll ans=m/minv*2;
    m=m-minv*ans/2;

    int p1=bk.x,p2=bk.y;

    for(int i=1; i<=n; i++)
    {
        if(m>=a[i].x)
        {
            m-=a[i].x;
            ans++;
        }
        else if(a[i].x<p1)
        {
            m=m+p1-a[i].x;
            swap(p1,p2);
        }
        else if(i<n && a[i].x+a[i+1].x<p1+p2)
        {
            m=m+p1+p2-a[i].x-a[i+1].x;
            i++;
        }
    }

    if(m) ans+=m/minv*2;

    cout<<ans<<'\n';

    return 0;
}
/*

3 15
1 7
2 3
3 1

*/