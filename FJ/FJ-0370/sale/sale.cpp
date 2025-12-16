#include<bits/stdc++.h>
using namespace std;

typedef pair<double, double> PII;

const int N = 5010;
int c, t, n;
int m;
double a[N], f[2 * N];
int w[N];
PII b[N];
int ans;

bool cmp(PII x, PII y)
{
	if(x.first != y.first) return x.first > y.first;
	else return x.second > y.second;
}

void dfs(int u)
{
	if(u == n + 1)
	{
		//for(int i = 1; i <= n; i++)
		//	cout << w[i] << ' ';
	//	cout << endl;
		memset(f, 0, sizeof f);
		for(int i = 1; i <= n; i++)
		{
			b[i] = {a[i] / w[i], a[i]};
			for(int j = m; j >= w[i]; j--)
				f[j] = max(f[j], f[j - w[i]] + a[i]);
		}
		
		double maxx = f[m];
		
		sort(b + 1, b + n + 1, cmp);
		
		double t = m, res = 0;
		for(int i = 1; i <= n; i++)
		{
			int tt = b[i].second / b[i].first;
			if(t >= tt) 
			{
				t -= tt;
				res += b[i].second;
			}
			
			if(t == 0) break;
		}
		
		if(maxx == res) ans = (ans + 1) % 998244353;
		
		return;
	}

	w[u] = 1;	
	dfs(u + 1);
	w[u] = 2;
	dfs(u + 1);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d", &c, &t);
	
	while(t--)
	{
		scanf("%d%d", &n, &m);
		
		for(int i = 1; i <= n; i++) scanf("%lf", &a[i]);
		
		dfs(1);
		
		printf("%d\n", ans);
		ans = 0;
	}
	return 0;
}
