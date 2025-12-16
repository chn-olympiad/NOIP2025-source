#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 5;
int n,m,vis[N];
struct node
{
    int x,y,id;
}a[N];

int cmp(node a,node b)
{
    if(a.x + a.y == b.x + b.y)
        return a.x < b.x;
    return a.x + a.y < b.x + b.y;
}

int cmp1(node a,node b)
{
    return a.x < b.x;
}

int solve1(int m)
{
    sort(a + 1,a + 1 + n,cmp);
    int w = a[1].x + a[1].y;
    int x1 = a[1].x,x0 = 0;
    sort(a + 2,a + 1 + n,cmp1);
    int ans = 0;
    int i = 2,pd = 0;
    for(; i <= n; i += 2)
    {
        if(i + 1 > n) break;
        //cout << a[i].x << "\n";
        if(a[i + 1].x + a[i].x <= w)
        {
            ans += 2;
            m -= a[i].x + a[i + 1].x;
            vis[a[i].id] = vis[a[i + 1].id] = 1;
            //cout << a[i].x << " " << a[i + 1].x << "\n";
            //x0 = a[i].x;
            //pd ^= 1;
        }
        else break;
    }
    
    //cout << ans << "\n";
    //
    ans += (m / w) * 2;
    m %= w;
    //cout << m << "\n";
    //cout << ans << "\n";
    sort(a + 1,a + 1 + n,cmp1);
    for(int i = 1; i <= n; i++)
    {
        if(vis[a[i].id]) continue;
        //cout << a[i].x << " "  << m << "\n";
        if(a[i].x <= m)
        {
            m -= a[i].x;
            ans++;
        }
    }
    
    return ans;
}

int solve2(int m)
{
    sort(a + 1,a + 1 + n,cmp);
    int w = a[1].x + a[1].y;
    int x1 = a[1].x,x0 = 0;
    sort(a + 2,a + 1 + n,cmp1);
    memset(vis,0,sizeof vis);
    int ans = 0;
    int i = 3,pd = 0;
    for(; i <= n; i += 2)
    {
        if(i + 1 > n) break;
        //cout << a[i].x << "\n";
        if(a[i + 1].x + a[i].x <= w)
        {
            ans += 2;
            m -= a[i].x + a[i + 1].x;
            vis[a[i].id] = vis[a[i + 1].id] = 1;
            //cout << a[i].x << " " << a[i + 1].x << "\n";
            //x0 = a[i].x;
            //pd ^= 1;
        }
        else break;
    }
    
    //cout << ans << "\n";
    //
    ans += (m / w) * 2;
    m %= w;
    //cout << m << "\n";
    //cout << ans << "\n";
    sort(a + 1,a + 1 + n,cmp1);
    for(int i = 1; i <= n; i++)
    {
        if(vis[a[i].id]) continue;
        //cout << a[i].x << " "  << m << "\n";
        if(a[i].x <= m)
        {
            m -= a[i].x;
            ans++;
        }
    }
    
    return ans;
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin >> n >> m;
    for(int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y,
        a[i].id = i;
    cout << max(solve1(m),solve2(m));
}