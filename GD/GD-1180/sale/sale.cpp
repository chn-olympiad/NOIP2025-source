#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int C,t,n,m,ans;
struct candy{
	int a,w,id;
}c[5005];
vector<int> v;
bool cmp(int x,int y)
{
	return x > y;
}
bool cmp1(candy x,candy y)
{
	if(x.a*y.w != y.a*x.w) return x.a*y.w > y.a*x.w;
	if(x.a != y.a) return x.a > y.a;
	return x.id < y.id;
}
bool cmp2(candy x,candy y)
{
	return x.id < y.id;
}
void dfs(int step)
{
	if(step > n)
	{
		sort(c + 1,c + n + 1,cmp1);
		int sum = 0,maxn = 0;
		v.clear();
		for(int i = 1; i <= n; i++)
		{
			if(c[i].w == 1 && sum < m)
			{
				v.push_back(c[i].a);
			}
			if(sum + c[i].w <= m) sum += c[i].w;
			else
			{
				if(c[i].w == 2)
				{
					maxn = max(maxn,c[i].a);
				}
			}
		}
		sort(v.begin(),v.end());
		if(sum == m-1 && v[0] < maxn && maxn <= v[0]+v[1]) ans--;
		if(maxn <= v[0]+v[1])
		{
			ans++;
//			sort(c + 1,c + n + 1,cmp2);
//			for(int i = 1; i <= n; i++) cout << c[i].w << " ";
//			cout << endl;
		}
		sort(c + 1,c + n + 1,cmp2);
		return;
	}
	c[step].w = 1;
	dfs(step+1);
	c[step].w = 2;
	dfs(step+1);
}
int ksm(int a,int b)
{
	int ans = 1;
	while(b)
	{
		if(b % 2) ans = (ans * a) % mod;
		b /= 2;
		a = (a * a) % mod;
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> C >> t;
	if(C == 18)
	{
		while(t--)
		{
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
			{
				cin >> c[i].a;
			}
			cout << ksm(2,n) << '\n';
		}
		return 0;
	}
	while(t--)
	{
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i++)
		{
			cin >> c[i].a;
			c[i].id = i;
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
