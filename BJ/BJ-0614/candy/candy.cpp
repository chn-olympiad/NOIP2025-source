#include <bits/stdc++.h>
using namespace std;
long long n,m,minn=0x3f3f3f3f,minid,minx,miny;
struct candy
{
    long long x,y,id;
}a[100001];
bool cmp(candy a,candy b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].id=i;
        if ((a[i].x+a[i].y<minn)||(a[i].x+a[i].y==minn&&a[i].y>miny))
        {
            minn=a[i].x+a[i].y;
            minid=i;
            minx=a[i].x;
            miny=a[i].y;
        }
    }
    sort(a+1,a+n+1,cmp);
    long long res=(m%minn),ans=m/minn*2,c=ans;
    int cur=1,cnt=0;
    while (1)
    {
        while (a[cur].x<=res&&cur<=n)
        {
            if (a[cur].id==minid)
            {
                cur++;
                continue;
            }
            res-=a[cur++].x;
            ans++;
        }
        cnt++;
        res+=((cnt%2)?miny:minx);
        if (cur>n||a[cur].x>res||cnt>c)
        {
            cout<<ans;
            return 0;
        }
        ans--;
    }
}