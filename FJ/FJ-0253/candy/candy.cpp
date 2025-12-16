#include <bits/stdc++.h>
using namespace std;

const int maxN = 100005;
int n;
long long m;
long long x[maxN],y[maxN],w[maxN];

ifstream fin("candy.in",ios_base::in);
ofstream fout("candy.out",ios_base::out);
	
bool check(long long p)
{
	long long c = (p / 2) * w[1];
	long long res = c;
	//cout << w[1] << '\n';
	if(p % 2 == 0)
	{
		for(int i = 1; i + 1 <= n && i <= p; i += 2)
		{
			c -= w[1];
			c += x[i];
			c += x[i + 1];
			res = min(res,c);
			//cout << x[i] << ' ' << x[i + 1] << ' ' << res << '\n'; 
		}
	}
	else
	{
		c += x[1]; 
		res += x[1];
		for(int i = 2; i + 1 <= n && i <= p; i += 2)
		{
			c -= w[1];
			c += x[i];
			c += x[i + 1]; 
			res = min(res,c);
		}
	}
	return (res <= m);
}
void biSearch()
{
	long long l = 1,r = m;
	int ans = 0;
	while(l <= r)
	{
		long long mid = (l + r) / 2;
		if(check(mid))
		{
			l = mid + 1;
			ans = mid;
		}
		else
			r = mid - 1;
	}
	fout << ans << '\n';
	return;
}
int main()
{
	ios::sync_with_stdio(0);
	fin.tie(0);
	fout.tie(0);
	fin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		fin >> x[i] >> y[i];
		w[i] = x[i] + y[i];
	}
	sort(x + 1,x + n + 1);
	sort(w + 1,w + n + 1);
	biSearch();
	return 0;
} 
