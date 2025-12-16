#include <bits/stdc++.h>
using namespace std;
const int MAXN = 2147483647;
int n, m, wt[25][2], ans = -1, minn = MAXN, temp[25];
void dfs(int takeNum[25], int num, int remain)
{
	//cout << remain << " " << num << endl;
	if(remain < 0)
	{
		if(num - 1 > ans)
		{
			ans = num - 1;
		}
		return;
	}
	else if(remain == 0)
	{
		if(num > ans)
		{
			ans = num;
		}
		return;
	}
	int evry[25];
	for(int i = 0; i < 25; i++)
	{
		evry[i] = takeNum[i];
	}
	for(int i = 0; i < n; i++)
	{
		evry[i] += 1;
		dfs(evry, num + 1, remain - wt[i][(evry[i] - 1) % 2]);
		evry[i] -= 1;
	}
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	if(n <= 12)
	{
		for(int i = 0; i < n; i++)
		{
			cin >> wt[i][0] >> wt[i][1];
		}
		dfs(temp, 0, m);
		cout << ans;
		return 0;
	}
	for(int i = 0; i < n; i++)
	{
		int valA, valB;
		cin >> valA >> valB;
		if(valA < minn)
		{
			minn = valA;
		}
	}
	cout << m / minn;
	return 0;
}
