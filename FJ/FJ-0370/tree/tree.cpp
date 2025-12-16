#include<bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 8010;
int h[N], ne[N * 2], e[N * 2], idx;
int T, n, m, hi[N];
LL res[N];
bool v[N];
LL ans;

void add(int x, int y)
{
	e[++idx] = y;
	ne[idx] = h[x];
	h[x] = idx;
} 

void dfs(int x)
{
	v[x] = true;
//	bool flag = false;
	
	for(int i = h[x]; i; i = ne[i])
	{
		int y = e[i];
		if(v[y]) continue;
//		flag = true;
		dfs(y);
		hi[x] = max(hi[x], hi[y] + 1);
	}
//	if(!flag) hi[x] = 0;
}

int f = 0;
void dfs1(int x)
{
	v[x] = true; 
	if(hi[x] == 0)
	{
		//cout << x << endl;
		if(f == 0) ans ++;	
		else res[x] = f;
		return;
	}  
	
	f = 0;
	for(int i = h[x]; i; i = ne[i])
	{
		int y = e[i];
		if(v[y]) continue;
		dfs1(y);
		f ++;
		res[x] = max(res[x], res[y] + 1);
	}
	
	ans += res[x] + 1;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d", &T);
	while(T --)
	{
		scanf("%d%d", &n, &m);
		for(int i = 2; i <= n; i++)
		{
			int y; scanf("%d", &y);
			
			add(i, y); add(y, i);
		}
		
		dfs(1);
		
		memset(v, false, sizeof v);
		
		dfs1(1);
	//	cout << hi[4] << endl << hi[5] << endl << endl;
		printf("%lld\n", ans);
		
		
		memset(res, 0, sizeof res);
		memset(hi, 0, sizeof hi);
		memset(h, 0, sizeof h);
		memset(e, 0, sizeof e);
		memset(ne, 0, sizeof ne);
		memset(v, false, sizeof v);
		idx = 0; ans = 0;
	}
}
