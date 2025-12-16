#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;

int f[8005], h[8005];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		memset(h, 0, sizeof(h));
		memset(f, 0, sizeof(f));
		int n, m;
		scanf("%d%d",&n,&m);
		for(int i = 2; i <= n; i++)
		{
			cin >> f[i];
			h[f[i]]++;
		}
		int ans = 0, add = 0, me = 0;
		for(int i = 1; i <= n; i++)
		{
			if(f[i] == 1)
			{
				if(h[i])ans+=h[i]+2, me=max(me, h[i]+2);
				else add++;
			}
		}
		printf("%d\n", ans + me + add);
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
