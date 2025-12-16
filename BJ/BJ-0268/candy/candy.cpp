#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
#define F(i,l,r) for(int i = l;i<=r;i++)
#define LL long long
struct Node
{
    LL x,y,s;
} a[N];
bool cmp(Node a,Node b)
{
    return a.s < b.s;
}
bool cmpt(Node a,Node b)
{
    return a.x < b.x;
}
int n;
LL m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    LL s = 1e18,bm = m,cnt = 0;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].s = a[i].x+a[i].y;
        s = min(s,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmpt);
    LL max1 = -2e9,max2 = -2e9;
    for(int i = 1;i<=n;i++)
    {
        if(a[i].x >= max1) max2 = max1,max1 = a[i].x;
        else if(a[i].x > max2) max2 = a[i].x;
        if(max1 + max2 < s)
        {
            cnt++;                                                                               
            m -= a[i].x;
        }
    }
    cnt += m/s*2;
    cout << max(cnt,bm/s*2) << '\n';
    return 0;
}