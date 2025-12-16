#include <bits/stdc++.h>
#define ll long long
#define MAXN 5005
#define MOD 998244353
using namespace std;
ll n,m,ans = 1;
struct candy
{
	ll price;
	float down;
} s[MAXN];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1 ; i <= n ; i++)
	{
		scanf("%lld",&s[i].price);
	}
	for(int i = 1 ; i <= n ; i++)
	{
		ans = ans * 2 % MOD;
	}
	cout << ans;
	
	return 0;
}
