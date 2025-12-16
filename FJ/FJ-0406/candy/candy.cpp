#include<iostream>
#include<algorithm>
using namespace std;
int x[100005], y[100005], s[100005];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	long long n, m, p, ans;
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		s[i] = x[i] + y[i];
	}
	
	for(int i=1;i<=n;i++)
		s[1] = min(s[1], s[i]);
	
	long long q = m / s[1];
	p = q * 2;
	m %= s[1];
	long long tot = m;
	ans = p;
	sort(x, x+n+1);
	
	for(int k=0;k<=q;k++){
		p = q*2 - k*2;
		m = tot + k*s[1];
		for(int i=1;i<=n;i++){
			if (m < x[i]) break;
			m -= x[i];
			p++;
		}
		ans = max(ans, p);
	}
	
	cout << ans;
	
	return 0;
}
