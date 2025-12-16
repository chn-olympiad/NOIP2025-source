#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int nums[(int)5e4 + 1];

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	scanf("%d", &n);
	for (int i = 0; i < n; i++)
		scanf("%d", &nums[i]);
	int q;
	scanf("%d", &q);
	for (int i = 0; i < q; i++)
	{
		int l, r;
		scanf("%d%d", &l, &r);
		printf("%d\n", nums[i]);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
