#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5;
typedef long long ll;

struct jie{
	ll yuan,sale,id;
	double bi=yuan*1.0/sale;
}candy[N];

int c,t;
int n,m;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","W",stdout);
	cin >> c >> t;
	cin >> n >> m;
	for(int i=1;i<=n;i++) 
	{
		cin >> candy[i].yuan;
		candy[i].id=i;	
	}
	ll ans=1; 
	for(int i=1;i<=n;i++)
	{
		ans=(ans*n)% 998244353;
	}
	cout << ans%998244353;
	return 0;
} 
