#include <bits/stdc++.h>
using namespace std;
struct info
{
	int value;
	int valueAfter;
	int vbvi;
	info(int a, int b, int c)
	{
		value = a;
		valueAfter = b;
		vbvi = c;
	}	
};
const int MAXN = 2147483647;
int c, t, n, m, val[1005], maxsum = -1, ans;
vector<info> order;
long long dp[1005];
long long w[1005];
void dfs(vector<int> solu)
{
	if(solu.size() == n)
	{
		int localm = m;
		int sum = 0;
		for(int i = 0; i < n; i++)
		{
			w[i] = val[i] * 2 / solu[i];
		}
		order.clear();
		for(int i = 0; i < n; i++)
		{
			info temp = info(val[i], solu[i], w[i]);
			order.push_back(temp);
		}
		for(int i = 0; i <= m; i++)
		{
			dp[i] = 0;
		}
		for(int i = 0; i < n; i++)
		{
			for(int j = m; j >= order[i].valueAfter; j--)
			{
				dp[j] = max(dp[j], dp[j - order[i].valueAfter] + order[i].value);	
			}
		}
		for(int i = 0; i < n; i++)
		{
			for(int j = 1; j < n; j++)
			{
				if(order[j].vbvi > order[j - 1].vbvi)
				{
					swap(order[j], order[j - 1]); 
				}
				if(order[j].vbvi == order[j - 1].vbvi && order[j].value > order[j - 1].value)
				{
					swap(order[j], order[j - 1]);
				}
			}
		}
		//cout << "the result of dp is " << dp[m];
		for(int i = 0; i < n; i++)
		{
			if(order[i].valueAfter <= localm)
			{
				localm -= order[i].valueAfter;
				//cout << "current localm " << localm << endl;
				sum += order[i].value;
			}
		}
		//cout << " meanwhile his result is " << sum << endl;
		if(sum == dp[m])
		{
			ans++;
		}
		return;
	}
	vector<int> tempto = solu;
	tempto.push_back(1);
	dfs(tempto);
	tempto.pop_back();
	tempto.push_back(2);
	dfs(tempto);
	tempto.pop_back();
	return;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		ans = 0;
		for(int i = 0; i < n; i++)
		{
			cin >> val[i];
		}
		vector<int> tmp;
		tmp.clear();
		dfs(tmp);
		cout << ans << endl;
	}
	return 0;
}
