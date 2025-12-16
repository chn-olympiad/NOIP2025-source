#include <bits/stdc++.h>
using namespace std;

const int maxN = 5005;
const int mod = 998244353;
long long frac[maxN];
long long nfrac[maxN];
int n;
int a[maxN],b[maxN];
int pos[maxN];
int biSearch(int p)
{
	int l = 1, r = n;
	int ans = 0;
	while(l <= r)
	{
		int mid = (l + r) / 2;
		if(a[mid] >= p)
		{
			r = mid - 1;
			ans = mid;
		}
		else
			l = mid + 1;
	}
	return ans;
}
int x,y;
int exgcd(int a,int b,int& x,int& y)
{
	
	if(b == 1)
	{
		x = 0;
		y = 1;
		return a;
	}
	int c = exgcd(b,a%b,x,y);
	int tmp = x;
	x = y;
	y = tmp - (a/b);
	cout << a << ' ' << b << ' ' << x << ' ' << y <<'\n';
	return c;
}
void init()
{
	frac[0] = 1;
	for(int i = 1; i <= maxN; i++)
	{
		frac[i] = (frac[i - 1] * i) % mod;
		exgcd(mod,frac[i],x,y);
		while(y < 0)
			y += mod;
		nfrac[i] = y;
	}
		
	sort(a + 1,a + n + 1);
	for(int i = 1; i <= n; i++)
		pos[i] = biSearch(b[i]);
	return;
}
long long c(int a,int b)
{
	return (frac[a] * ((nfrac[b] * nfrac[a - b]) % mod)) % mod;
}
int main()
{
	//init();
	exgcd(mod,3,x,y);
}
