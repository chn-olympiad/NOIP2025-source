#include <bits/stdc++.h>
using namespace std;
const int N = 8e3+10;
int a[N];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while (T--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for (int i=2;i<=n;i++) scanf("%d",&a[i]);
		printf("%lld\n",(long long)n*2-m+1);
	}
	return 0;
}
