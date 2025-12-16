#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;

long long a[50005], s[50005];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i = 1; i <= n; i++)scanf("%d",&a[i]), s[i] = s[i - 1] + a[i];
	int T;
	scanf("%d",&T);
	while(T--)
	{
		int L, R;
		scanf("%d%d", &L, &R);
		if(L == R)
		{
			long long ans = -5000000001;
			int l, r;
			for(int i = L; i <= n; i++) l = i-L+1, r = i, ans = max(ans, s[r] - s[l - 1]);
		}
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
