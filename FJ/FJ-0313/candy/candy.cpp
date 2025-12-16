#include<bits/stdc++.h>
using namespace std;
long long x[100322],y[100322];
bool p[100322];
long long px,py;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,ans = 0;
	double minx;
	long long m,mind = 9223372036854775807;
	cin >> n >> m;
	for(long long i = 1;i <= n;i++)
	{
		cin >> x[i] >> y[i];
		if(x[i] + y[i] < mind) mind = x[i] + y[i],px = x[i],py = y[i];
	}
	long long sum = 0;
	sort(x + 1,x + n + 1);
	ans = m / mind * 2 + (m % mind >= px);
	for(long long i = 1;i <= n;i++)
	{
		sum += x[i];
		ans = max(ans, (m - sum) / mind * 2 + i + ((m - sum) % mind >= px));
	}
	cout << ans << endl;
	return 0;
}
