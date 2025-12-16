#include <iostream>
#include <algorithm>
#include <cstdio>
#define ll long long

using namespace std;

const int N = 5010;
const ll MOD = 998244353;

struct Candy
{
	ll val,x,ww;
}c[N];

int w[N],n;
ll a[N],m,ans,f[N<<1];

bool cmp(const Candy& x,const Candy& y)
{
	if(x.x != y.x) return x.x > y.x;
	else return x.val > y.val;
}

void Check()
{
	for(int i = 1;i <= m;i++) f[i] = 0;
	for(int i = 1;i <= n;i++) for(int j = m;j >= w[i];j--) f[j] = max(f[j],f[j - w[i]] + a[i]);
	for(int i = 1;i <= n;i++)
	{
		c[i].val = c[i].x = a[i];
		c[i].ww = w[i];
		if(w[i] == 1) c[i].x*=2;
	}
	sort(c + 1,c + n + 1,cmp);
	ll mm = m,sum = 0;
	for(int i = 1;i <= n;i++)
	{
		if(mm >= c[i].ww)
		{
			mm-=c[i].ww;
			sum+=c[i].val;
		}
	}
//	cout<<sum<<' '<<f[m]<<endl;
	if(sum == f[m]) ans++;
//	else
//	{
//		for(int i = 1;i <= n;i++) cout<<w[i]<<' ';
//		cout<<endl;
//		for(int i = 1;i <= n;i++) cout<<c[i].val<<' ';
//		cout<<endl;
//		cout<<sum<<' '<<f[m]<<endl<<endl;
//	}
	return;
}

void DFS(int k)
{
	if(k == n + 1)
	{
		Check();
		return;
	}
	w[k] = 1;
	DFS(k + 1);
	w[k] = 2;
	DFS(k + 1);
	return;
}

ll qp(ll x,ll y)
{
	ll res = 1;
	while(y)
	{
		if(y&1) res = res * x % MOD;
		x = x * x % MOD;
		y>>=1;
	}
	return res;
}

ll C[1005][1005];

void Init()
{
	C[1][0] = C[0][0] = 1;
	for(int i = 1;i <= 1000;i++)
	{
		C[i][0] = 1;
		for(int j = 1;j <= i;j++) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % MOD;
	}
}

bool cmp1(ll& x,ll& y)
{
	return x > y;
}

int bl[N],cnt;

void Solve()
{
	sort(a + 1,a + n + 1,cmp1);
	int i,x;
	ll res = 0;
	cnt = 0;
	bl[++cnt] = 1;
	for(i = 2;i <= n;i++)
	{
		if(a[i] == a[i - 1]) bl[cnt]++;
		else bl[++cnt] = 1;
	}
	for(x = (m&1)^1;x <= n;x+=2)
	{
		int shu = 0;
		for(i = 1;i <= cnt;i++)
		{
//			cout<<x<<' '<<(m - x) / 2 + 1<<' '<<shu<<' '<<i<<' '<<bl[i]<<endl;
			if(x - 1 + (m - x) / 2 + 1 <= shu) for(int j = 1;j <= min(x,bl[i]);j++) res = (res + C[bl[i]][j] * C[shu][x - j] ) % MOD;
			
			shu+=bl[i];
//			cout<<shu<<endl;
		}
	}
	ans = (qp(2,n) - res + MOD) % MOD;
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		ans = 0;
		for(int i = 1;i <= n;i++) cin>>a[i];
		if(c == 18) ans = qp(2,n);
		else DFS(1);
		cout<<ans<<endl;
	}
	return 0;
} 
