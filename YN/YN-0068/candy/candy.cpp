#include <bits/stdc++.h>
using namespace std;
long long num[100005],n,f[100005],ans,m,vis[100005],ans2;
priority_queue<int> q[100005];
struct node
{
    int x,y;
}a[100005];
bool cmp(node g,node h)
{
    if(g.x+g.y == h.x + h.y)
        return g.x < h.x;
    return g.x+g.y < h.x + h.y;
}bool cmp2(node g,node h)
{
    return g.x < h.x;
}
void dfs(long long sum,long long now,long long k)
{
    long long c = sum;

    if(sum <= 0)
    {
        if(sum == 0)
            ans2 = max(ans2,k);
        else
            ans2 = max(ans2,k-1);
        return;
    }
    if(now >n)
    {
        ans2 = max(ans2,k);
        return;
    }

    dfs(sum-a[now].x,now+1,k+1);
    dfs(sum,now+1,k);

}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i<=n;i++)
        cin >> a[i].x >> a[i].y;
    sort(a+1,a+n+1,cmp);
    while(m >= a[1].x+a[1].y)
    {
        m-=a[1].x+a[1].y;
        ans+=2;
    }
    sort(a+1,a+n+1,cmp2);
    cout << m <<endl;
    dfs(m,1,0);

    cout << ans2+ans;
    return 0;

}

