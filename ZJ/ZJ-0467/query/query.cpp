#include <iostream>
#include <cstdio>
using namespace std;
int n, a[50010], q;
int L, R;
//unsigned long long mod=1<<64-1;

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i=1;i<=n;i++)
		scanf("%d", &a[i]);
	scanf("%d", &q);
	for (int i=1;i<=q;i++)
	{
		scanf("%d%d", &L, &R);
		long long ans=L*a[L];
		printf("%lld\n", ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
