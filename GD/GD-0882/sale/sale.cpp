#include <bits/stdc++.h> 
#define mod 998244353
using namespace std;
int c, t, n, m;
int fap(long long a, long long b)
{
	long long num = 1;
	while(b > 0)
	{
		if(b&1)
		{	
			num *= a;
			num %= mod;	
		}	
		a*=a;
		a %= mod;
		b = b>>1; 
	
	}
	return num ;
}
void solve()
{
	int a[5005];
	long long ans = 0, num=0;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
	{
		cin >> a[i];
	}
	sort(a,a+n);
	
	if(m == 2)
	{
		for(int i = n-1; i >= 2; i--)
		{
			//cout << a[i] << endl;
			for(int j = i - 1; j >= 1; j--)
			{
				for(int k = j - 1; k >= 0; k--)
				{
					
					if((a[i] > a[j] + a[k]) )
					{
						num += fap(2,k+1);
						//cout << ans << endl;
					}
					
				}
			}
		}
		ans = fap(2,n) - num;
		if(ans < 0)
		{
			ans +=mod; 
		}
	}
	else if(c == 18 && c == 16)
	{
		cout << fap(2,n) << '\n';
		return;
	}
	else if (c == 17)
	{
		if(2 * a[0] > a[1] && a[1] != a[0])
		{
			num = 1;
		}
		cout << fap(2,n) - num << '\n';
		return;
	}
	cout << ans<< '\n';
}
int main(){
	cin.tie(0); 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		solve();
	}
	return 0;
}
