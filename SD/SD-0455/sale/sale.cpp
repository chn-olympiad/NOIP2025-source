#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>

using namespace std;
/*
0 1
3 2
1 3 5
*/
const int N = 1000010, M = 998244353;
int n, m, cnt;
int T, nnn, dp[N], stt[N];

struct node{
	double dx;
	int st;
	int w;
}a[N];
node b[N];
int poww(int x,int y, int c)
{
	long long ans = 1;
	for(int i = 1; i <=y ; i ++ )
		ans = (ans*x)%M;
	if(c == 1)
	return (ans+M)%M;
	
	return (ans-1+M)%M;
}

void cinn()
{
	cin >> n >> m;
	for(int i = 1; i <= n; i ++ )
		cin >> a[i].w;
}
bool cmp(node x, node y)
{
	return x.dx > y.dx;
}

void coun()
{
	
	for(int i = 1; i <= n; i ++ )
		b[i] = a[i];
	//先用背包求出最优方案的数量
	memset(dp, 0, sizeof(dp));
	for(int i = 1; i <= n; i ++ )
	for(int j = m; j >= 0; j -- )
		{
			if(j - a[i].st >= 0) dp[j] = max(dp[j], dp[j-a[i].st] + a[i].w);
		}
	//再按照那个蠢办法一个个做
	for(int i = 1; i <= n; i ++ )
		b[i].dx = b[i].w / b[i].st;
	
	for(int i = 1; i <= n; i ++ )
	for(int j = i+1; j <= n; j ++ )	
		{
			if(b[i].dx < b[j].dx) swap(b[i], b[j]); 
			if(b[i].dx == b[j].dx && b[i].w < b[j].w) swap(b[i], b[j]); 
		}
	int idx = m, l = 0, ans = 0;
	while(idx > 0 && l <= n)
	{
		l ++;
		if(idx >= b[l].st)
		{
			idx -= b[l].st;
			ans += b[l].w;
		}
	}
	if(ans >= dp[m]) cnt++;
}
void ejj(int d)
{
	if(d == n+1)
	{
		coun();
		return;
	}
	a[d].st = 1;
	ejj(d+1);
	a[d].st = 2;
	ejj(d+1);	
}
int main()
{
	freopen("sale.in","r", stdin);
	freopen("sale.out","w", stdout);
	cin >> T >> nnn;
	if(T == 16 || T == 18)
	{
		while(nnn --)
		{
			cinn();
			cout << poww(2, n, 1) << endl;
		}
	}
	else if(T == 17)
	{
		while(nnn --)
			{
			cinn();
			int minn = 0x3f3f3f3f, minnn = 0;
			for(int i = 1; i <= n; i ++ )
				if(minn >= a[i].w)
				{
					minnn = minn;
					minn = a[i].w;
				} 
			long long jjb = pow(2, n);
			jjb %= M;
			if(minn > minnn/2 && minn != minnn) cout << poww(2, n, 0) << endl;
			else cout << poww(2, n, 1) << endl;
			}
	}
	//最后的最后，最纯正的暴力，拿完15分去死吧
	else 
	while(nnn--)
	 {
	 	cnt = 0;
	 	cinn();
	 	ejj(1);
	 	cout << cnt << endl;
	 }
	
	return 0;
}
