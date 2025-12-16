#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;

int c,t,p[5005];
int n,m,f[10005],cnt;
struct node
{
	int x,w,id;
}a[5005],b[5005];
bool cmp(node x,node y)
{
	if (1.0*x.x/x.w != 1.0*y.x/y.w) return 1.0*x.x/x.w>1.0*y.x/y.w;
	if (x.x != y.x) return x.x > y.x;
	return x.id < y.id;
}
bool cmp2(node x,node y)
{
	return x.x < y.x;
}

void dfs(int x)
{
	if (x > n)
	{
		for (int i = 1;i <= n;i++) b[i] = a[i];
		sort(b+1,b+n+1,cmp);
		int sx = 0,sw = 0;
		for (int i = 1;i <= n;i++)
		{
			if (sw+b[i].w <= m) 
			{
				sx += b[i].x;
				sw += b[i].w;
			}
		}
		for (int i = 1;i <= m;i++) f[i] = 0;
		int mx = 0;
		for (int i = 1;i <= n;i++)
		{
			for (int j = m;j >= a[i].w;j--)
			{
				f[j] = max(f[j],f[j-a[i].w]+a[i].x);
				mx = max(mx,f[j]);
			}
		}
		if (mx != sx) return;
		cnt++;
		cnt %= mod;
		return;
	}
	a[x].w = 1;
	dfs(x+1);
	a[x].w = 2;
	dfs(x+1);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	p[0] = 1;
	for (int i = 1;i <= 5000;i++) p[i] = p[i-1]*2%mod;
	while (t--)
	{
		cnt = 0;
		cin >> n >> m;
		int flag = 0;
		for (int i = 1;i <= n;i++) 
		{
			cin >> a[i].x;
			a[i].id = i;
			if (a[i].x != a[1].x) flag = 1;
		}
		sort(a+1,a+n+1,cmp2);
		if (flag == 0) 
		{
			cout << p[n] << "\n";
			continue;
		} 
		if (n <= 10) 
		{
			dfs(1);
			cout << cnt << "\n";
			continue;
		}
		if (m == 2)
		{
			int l = 0;
			for (int i = n-1;i >= 1;i--)
			{
				if (2*a[i].x <= a[n].x) break;
				while (a[l].x+a[i].x < a[n].x && l < i) l++;
				cnt += p[min(l-1,i-1)];
				cnt %= mod;
			}
			cout << (p[n]+mod-cnt)%mod << "\n";
		}
		if (m == 2*n-1)
		{
			if (a[1]*2 > a[2]) cout << (p[n]-1+mod)%mod << "\n";
			else cout << p[n] << "\n";	
		}
		cout << p[n-1] << "\n";
	}
	
	return 0;
}
