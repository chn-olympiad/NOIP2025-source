// file memory long long 
// "shushu" 模拟退火！

#include <bits/stdc++.h>

using namespace std;

mt19937 R(clock());

int Random(int l, int r)
{
	return R() % (r - l + 1) + l;
}

int a[8010];
vector<int> G[8010];
set<int> S[8010];

int sum, Max;

void dfs(int u)
{
	for(auto v : G[u])
	{
		dfs(v);
		
		if(S[v] > S[u])
		{
			swap(S[v], S[u]);
		}
		
		for(auto x : S[v])
		{
			S[u].insert(x);
		}
		S[v].clear();
	}
	
	int lst = -1;
	bool OK = false;
	for(auto x : S[u])
	{
		if(x != lst + 1)
		{
			sum += lst + 1;
			OK = true;
			break;
		}
		lst = x;
	}
	
	if(OK == false)
	{
		sum += lst + 1;
	}
}

int n, m;

int check()
{
	for(int i = 1; i <= n; i++)
	{
		S[i].clear();
		S[i].insert(a[i]);
	}
	
	sum = 0;
	dfs(1);
	return sum;
}

void solve(int step = 1)
{
	if(step == n + 1)
	{
		Max = max(Max, check());
		return;
	}
	
	for(int i = 0; i <= n; i++)
	{
		a[step] = i;
		solve(step + 1);
		a[step] = 0;
	}
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int _;
	
	scanf("%d", &_);
	
	while(_--)
	{
		scanf("%d %d", &n, &m);
		for(int i = 2; i <= n; i++)
		{
			int fa;
			scanf("%d", &fa);
			G[fa].push_back(i);
		}
		
		if(n <= 5)
		{
			Max = 0;
			solve();
			printf("%d\n", Max);
		}
		else
		{
			int ans = 0;
			
			for(int id = 1; id <= 5; id++)
			{
				for(double T = 50000; T >= 1e-8; T *= 0.996)
				{
					int pos = Random(1, n), pre = a[pos];
					a[pos] += Random(-a[pos], n - a[pos]);
					int now = check();
					
					//fprintf(stderr, "%lf\n", T);
					
					if(now > ans)
					{
						ans = now;
					}
					else if(R() > exp(-(ans - now) / T) * R.max())
					{
						a[pos] = pre;
					}
				}
			}
				
			printf("%d\n", ans);
		}
	}
    
    return 0;
}
