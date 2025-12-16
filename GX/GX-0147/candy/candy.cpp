#include <bits/stdc++.h>
using namespace std;

int n;
long long m,ans;
long c[100005];
long d[100005];
long b = 2*1000000005,p;


int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;++i)
	{
		cin >> c[i] >> d[i];
		if(c[i] + d[i] < b)
		{
			p = 0;
			b = c[i] + d[i];
			if(c[i] < d[i])
				p = i;
		}	
		
	}

	ans += 2*(m / b);
	
	m %= b;

	if(p)
	{
		--ans;
		m += d[p];
		swap(c[p],d[p]);
	}
	
	sort(c+1,c+1+n);
	
	int t = ans,i = 1,anss = ans;
	
	
	for(int k = 0;k <= anss/2;++k)
	{
		t -= k*2;
		m += b*k;
		for(;;++i)
		{
			m -= c[i];	
			if(m < 0)
			{
				m += c[i];
				break;
			}
			else
				++t;
		}
		if(t > ans)
			ans = t;
		else
			break;
	}
	
	cout << ans;
	
	return 0;
}
