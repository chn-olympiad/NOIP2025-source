#include<bits/stdc++.h>
using namespace std;

long long a[50010];
long long sum[3010][3010];
vector<long long> f[50010];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i = 1;i <= n;i++)scanf("%lld",&a[i]);
	if(n <= 3000)
	{
		for(int i = 1;i <= n;i++)f[i].resize(3010);
		for(int i = 1;i <= n;i++)sum[1][i] = a[i];
		for(int l = 2;l <= n;l++)
			for(int i = 1;i + l - 1 <= n;i++)
				sum[l][i] = sum[l - 1][i + 1] + a[i];
		deque<int> q;
		for(int l = 1;l <= n;l++)
			for(int i = 1;i <= n;i++)
			{
				while(q.size() && q.front() < i - l + 1)q.pop_front();
				if(i + l - 1 <= n)
				{
					while(q.size() && sum[l][q.back()] <= sum[l][i])q.pop_back();
					q.push_back(i);
				}
				f[i][l] = sum[l][q.front()];
			}
	}
	else
	{
		for(int i = 1;i <= n;i++)f[i].resize(40);
		for(int i = 1;i <= n;i++)sum[1][i] = a[i];
		for(int l = 2;l <= 32;l++)
			for(int i = 1;i + l - 1 <= n;i++)
				sum[l][i] = sum[l - 1][i + 1] + a[i];
		deque<int> q;
		for(int l = 1;l <= 32;l++)
			for(int i = 1;i <= n;i++)
			{
				while(q.size() && q.front() < i - l + 1)q.pop_front();
				if(i + l - 1 <= n)
				{
					while(q.size() && sum[l][q.back()] <= sum[l][i])q.pop_back();
					q.push_back(i);
				}
				f[i][l] = sum[l][q.front()];
			}
	}
	int q;
	cin >> q;
	while(q--)
	{
		int L,R;
		scanf("%d%d",&L,&R);
		long long ans = 0;
		for(int i = 1;i <= n;i++)
		{
			long long maxn = -1e18;
			for(int l = L;l <= R;l++)
				maxn = max(maxn,f[i][l]);
			ans ^= maxn * i;
		}
		cout << (unsigned long long)ans << "\n";
	}
	return 0;
}
