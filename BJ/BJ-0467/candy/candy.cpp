#include<cmath>
#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;

const int N = 1e5 + 10;

struct node
{
    int x;
    int y;
    int z;
};
node a[N * 2];

bool cmp(node p,node q)
{
    return (p.x + p.y) * q.z < (q.x + q.y) * p.z;
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,k;
    cin >> n >> k;
    int m = 0;
    int g = 0;
    bool flag1 = true;
    bool flag2 = true;
    for(int i = 1; i <= n; i++)
    {
        int x,y;
        cin >> x >> y;
        a[++m] = {x,0,1};
        a[++m] = {x,y,2};
        if(x != y) flag1 = false;
        if(g == 0) g = x;
        g = min(g,x);
    }
    if(flag1)
    {
        cout << k / g;
        return 0;
    }
    sort(a + 1,a + 1 + m,cmp);
    int cnt = 0;
    int x,y,z,t;
    for(int i = 1; i <= m; i++)
    {
        x = a[i].x;
        y = a[i].y;
        z = a[i].z;
        t = k / (x + y);
        if(z == 1) t = min(t,1ll);
        //if(z == 2 && a[i].x <= a[i].y && t != 0) t--;
        cnt += t * z;
        //cout << x << ' ' << y << " " << t << "\n";
        k -= t * (x + y);
    }
    cout << cnt;
    return 0;
}
