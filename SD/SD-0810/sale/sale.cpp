#include <iostream>
using namespace std;
int c,t,n,m,a[10005];
const long long mod=998244353;
long long ksm(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1)
		{
			ans=ans*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ans%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for (int i=1;i<=n;i++)
		{
			cin >> a[i];
		}
		cout << ksm(2,n) << endl;
	}
	return 0;
}
