#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
typedef __int128 ll;
ll mod = 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2;
ll read()
{
	char ch = getchar();
	ll f = 1,res = 0;
	while(ch != '-' && !('0' <= ch && ch <= '9'))
	{
		ch = getchar();
	}
	if(ch == '-')
	{
		f = -1;
	}
	else
	{
		res = ch - '0';
	}
	ch = getchar();
	while('0' <= ch && ch <= '9')
	{
		res = res * 10 + (ch - '0');
		ch = getchar();
	}
	return res * f;
}
void print(ll x)
{
	string nums = "";
	int ws = 0;
	if(x < 0)
	{
		printf("-");
	}
	if(x == 0)
	{
		printf("0");
	}
	while(x)
	{
		nums += ((x % 10) + '0');
		ws++;
		x /= 10;
	}
	for(int i = ws - 1;i >= 0;i--)
	{
		printf("%c",nums[i]);
	}
}
ll a[N],n,q,sum[N],ans[N],skk;
int l,r;
void solve()
{
	n = read();
	for(int i = 1;i <= n;i++)
	{
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	q = read();
	while(q--)
	{
		scanf("%d %d",&l,&r);
		for(int i = 1;i <= n;i++)
		{
			ans[i] = -1e18;
		}
		for(int i = 1;i <= n;i++)
		{
			for(int j = i;j <= n;j++)
			{
				if(l <= j - i + 1 && j - i + 1 <= r)
				{
					for(int kk = i;kk <= j;kk++)
					{
						ans[kk] = max(ans[kk],sum[j] - sum[i - 1]);
					}
				}
			}
		}
		skk = 0;
		for(ll i = 1;i <= n;i++)
		{
			skk ^= (i * ans[i] % mod);
		}
		print(skk);
		printf("\n");
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	solve();
	return 0;
}
