#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod = 998244353,N = 5005;
int n,m;
int a[N];

bool cmp(int a1,int a2)
{
	return a1 > a2;
}

void solve()
{
	cin>>n>>m;
	bool f1 = 0;
	for(int i = 1;i <= n;i++)
	{
		cin>>a[i];
		if(a[i] != a[i-1]&& i >= 2) f1 = 1;
	}
	if(n == 1)
	{
		cout<<1<<"\n";
		return;
	}
	if(f1 == 0 || m == 1)
	{
		int ans = 1;
		for(int i = 1;i <= n;i++)
		{
			ans = (ans%mod * 2)%mod;
		}
		cout<<ans<<"\n";
		return;
	}
	sort(a + 1,a + n + 1,cmp);
	if(m == 2 && n == 3)
	{

		if(a[1]/2 >= a[2]) 
		{
			cout<<8<<"\n";
			return;
		}
		if(a[1]/2 >= a[3]) 
		{
			cout<<6<<"\n";
			return;
		}
		else if(a[2]/2 < a[3])
		{
			cout<<5<<"\n";
			return;
		}
	}
	
	if(m == 2)
	{
		int ans = 1;
		int id = 0;
		int maxn = 0;
		for(int i = 1;i <= n;i++)
		{
			if(a[i] > maxn) id = i,maxn = a[i];
		}
		for(int i = 1;i < n;i++)
		{
			ans = (ans%mod * 2)%mod;
		}
		int zuhe = 0;
		for(int i = 1;i <= n;i++)
		{
			for(int j = 1;j <= n;j++)
			{
				if(i != j&&i != id && j != id && a[i] + a[j] >= maxn) zuhe++; 
			}
		}
		int ansx = 1;
		for(int i = 1;i <= n - 3;i++)
		{
			ansx = (ansx %mod* 2)%mod;
		} 
		ans = (ans%mod + zuhe/2%mod*ansx%mod)%mod;
		
		cout<<ans<<"\n";
		return;
	}
	
	
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	
	return 0;
}

