#include<bits/stdc++.h>
using namespace std;

namespace zyj
{
	
using ll = long long;
	
struct node { ll x, y, id; };

const int N = 1e5 + 10;

int n;

ll ans, m, maxn, ans1, ans2;

bool vis[N];
	
node c[N];

bool cmp(node a, node b) { return a.x + a.y < b.x + b.y; }

signed main()
{
	 
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> c[i].x >> c[i].y;
        c[i].id = i;
    }
    sort(c + 1, c + n + 1, cmp);
    for (int i = 2; i <= n; i++)
    {
        if (c[i].x * 2 <= c[1].x + c[1].y) 
        {
            ans++, m -= c[i].x;
            vis[i] = true;
        }
    }
    for (int i = 2; i <= n; i++)
    	if (c[i].x * 2 <= c[1].x + c[1].y)
    		maxn = max(maxn, c[i].x);
    maxn += m;
    
    ans1 += (m / (c[1].x + c[1].y)) * 2;
    m -= (m / (c[1].x + c[1].y)) * (c[1].x + c[1].y);
    for (int i = 1; i <= n; i++)
    {
        if (vis[i] && c[i].y <= m) ans1++, m -= c[i].y;
        else if (!vis[i] && c[i].x <= m) ans1++, m -= c[i].x;
    }
    
    ans2 += (maxn / (c[1].x + c[1].y)) * 2;
    maxn -= (maxn / (c[1].x + c[1].y)) * (c[1].x + c[1].y);
    for (int i = 1; i <= n; i++)
    {
        if (vis[i] && c[i].y <= maxn) ans2++, maxn -= c[i].y;
        else if (!vis[i] && c[i].x <= maxn) ans2++, maxn -= c[i].x;
    }    
    
    cout << max(ans + ans1, ans + ans2 - 1);
	return 0;
}

}

signed main() 
{ 
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	return zyj::main();
}

/*
2 10
4 1
3 3

4

-----------
被 #6 hack 了
就是在第一次中，有可能出现我的一组的第一个巨大，导致无法选择，但是需求加上又第一次不选 
其中一个最大就够了，写一下 

*/
