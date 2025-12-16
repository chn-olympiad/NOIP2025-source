#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;

typedef long long LL;
struct node
{
	LL x,y;
}a[100005];
bool cmp(node x,node y)
{
	return x.x < y.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    LL n,m,minn = 1e18;
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
    	cin >> a[i].x >> a[i].y,minn = min(minn,a[i].x + a[i].y);
    sort(a+1, a+n+1, cmp);
    LL ans = m / minn * 2;
    for (int i = 1;i <= n;i++)
    {
    	m -= a[i].x;
    	if (m < 0) break;
    	ans = max(ans,m/minn*2+i);
    }
    cout << ans << endl;
	return 0;
}