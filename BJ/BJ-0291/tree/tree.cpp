#include<bits/stdc++.h>
#define MAXN 8010
using namespace std;

int t;
int n, m;
int fa[MAXN];
int size[MAXN], son[MAXN];
int val[MAXN];
int ans[MAXN];

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	int cnt = 0;
	while(t--)
	{
		cnt++;
		memset(size, 1, sizeof(size));
		scanf("%d%d", &n, &m);
		for(int i = 2; i <= n; i++) scanf("%d", &fa[i]);
		if(m == 1) ans[cnt] = n + 1;
		else if(m == 2)
		{
			int c = 1, maxs;
			for(int i = 1; i <= fa[n]; i++)
			{
				for(int j = 2; j <= n; j++)
				{
					if(i == 1 && fa[j] == i) 
					{
						son[c] = j;
						c++;
					}
					else size[i]++;
				}
			}
			for(int i = 1; i < c; i++) 
			{
				maxs = max(maxs, size[son[i]]); 
				val[son[i]] = size[i + 1];
			}
			ans[cnt] += maxs;
			for(int i = 2; i <= c; i++) ans[cnt] += val[i];
			ans[cnt] += (c - 1);
		}
		else
		{
			ans[cnt] = 1;
		}
	}
	for(int i = 1; i <= cnt; i++) printf("%d\n", ans[i]);
	return 0;
}
