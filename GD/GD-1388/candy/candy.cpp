#include <iostream>
#include <algorithm>
using namespace std;
struct node
{
	int x,y;
}a[100005];
long long n,m;
int v[100005],ans;
bool cmp(node x,node y)
{
	return x.x < y.x;
}
bool cmp1(node x,node y)
{
	return x.x + x.y < y.x + y.y;
}
void xza()
{
	sort(a + 1,a + n + 1,cmp);
	cout << m / a[1].x << endl;
}
void xzb()
{
	sort(a + 1,a + n + 1,cmp1);
	long long k = m / (a[1].x + a[1].y);
	if(k * (a[1].x + a[1].y) + a[1].x <= m) cout << k * 2 + 1 << endl;
	else cout << k * 2 << endl;
}
void dfs(int d,int s)
{
	if(s > m)
	{
		ans = max(ans,d - 1);
		return;
	}
	for(int i = 1;i <= n;i++)
	{
		v[i] = 1 - v[i];
		if(v[i] % 2 == 1) dfs(d + 1,s + a[i].x);
		else dfs(d + 1,s + a[i].y);
		v[i] = 1 - v[i];
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	bool fa = true,fb = true;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) fa = false;
		if(a[i].x < a[i].y) fb = false;
	}
	if(fa) xza();
	else if(fb) xzb();
	else if(n <= 500)
	{
		dfs(0,0);
		cout << ans << endl;
	}
	return 0;
}//75?
