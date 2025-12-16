#include<bits/stdc++.h>
using namespace std;
struct candys
{
	int num, spd;
	bool buy;
	friend bool operator > (const candys &x, const candys &y)
	{
		return x.spd > y.spd;
	}
};
void run()
{
	long long n, m;
	bool A = 1, B = 1;
	cin >> n >> m;
	vector< vector<int> > spend(n, vector<int>(3));
	priority_queue<candys, vector<candys>, greater<candys> > min_spend; 
	int minn = 0,minn2 = 0;
	for(int i = 0; i < n; i++)
	{
		cin >> spend[i][0] >> spend[i][1];
		spend[i][2] = spend[i][0] + spend[i][1];
		if(i == 0)
		{
			minn = spend[i][0];
			minn2 = spend[i][2];
		}
		else
		{
			minn = min(minn, spend[i][0]);
			minn2 = min(minn2, spend[i][2]);
		}
		min_spend.push(candys{i, spend[i][0], 0});
		if(spend[i][0] != spend[i][1])
			A = 0;
		if(spend[i][0] < spend[i][1])
			B = 0;
	}
	
	if(A)
	{
		cout << m / minn << endl;
		return;
	}
	
	if(B)
	{
		vector<long long> dp(m % minn2 + 1, 0);
		for(long long i = 1, j = 0; i <= m % minn2; i++)
		{
			candys a = min_spend.top(); 
			if(i >= a.spd && i >= j)
			{
				dp[i] =	dp[i - a.spd] + 1;
				min_spend.pop();
				min_spend.push(candys{a.num, spend[a.num][!a.buy], !a.buy});
				j = i + min_spend.top().spd;
			}
			else
				dp[i] = dp[i - 1];
		}
		cout << 2 * (m / minn2) + dp[m % minn2]  << endl;
		return;
	}
	
	vector<long long> dp(m + 1, 0);
	for(long long i = 1, j = 0; i <= m; i++)
	{
		candys a = min_spend.top(); 
		if(i >= a.spd && i >= j)
		{	
			dp[i] =	dp[i - a.spd] + 1;
			min_spend.pop();
			min_spend.push(candys{a.num, spend[a.num][!a.buy], !a.buy});
			j = i + min_spend.top().spd;
		}
		else
			dp[i] = dp[i - 1];
	}
	cout << dp[m] << endl;
}


int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	run();
	return 0;
}
