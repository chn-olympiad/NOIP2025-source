#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+5;
const ll INF=1e18;

int G, n, mnlen, mxlen;
ll a[N], s[N];
ull ans=0;
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%d", &n);
	for (int i=1; i<=n; i++) scanf("%lld", &a[i]), s[i]=s[i-1]+a[i];
	
	scanf("%d", &G);
	while (G--)
	{
		ans=0;
		
	 	scanf("%d%d", &mnlen, &mxlen);
	 	for (int i=1; i<=n; i++)
	 	{
	 		ll res=-INF;
	 		for (int j=max(1, i-mxlen+1); j<=i; j++)
	 			for (int k=max(i, j+mnlen-1); k<=min(n, i+mxlen-1); k++)
	 			{
	 				if (k-j+1>mxlen) break;
	 				res=max(res, s[k]-s[j-1]);
				}
	 		ans=(ans^1ull*i*res);
		}
	 	printf("%llu\n", ans);
	}
	return 0;
} 
/*
4 
2 4 -5 1 
3 
1 2
3 4
1 4 


*/
