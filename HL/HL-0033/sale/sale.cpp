#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int C,T;
int n,m,a[5010];



//TEST 1-5
int chose[105];
struct num
{
	int w,v,id;
	double xjb;
} _1[105];
int f[105] = {0},w[105] = {0},v[105] = {0};
int abst(int can[])
{
	memset(f,0,sizeof(f));
	for(int i = 1;i <= n;i++)
	{
		w[i] = chose[i];
		v[i] = a[i];
	}
	for(int i = 1;i <= n;i++)
		for(int j = m;j >= w[i];j--)
			if(j >= w[i])
				f[j] = max(f[j],f[j-w[i]]+v[i]);
//	cout << "dp: " << *max_element(f+1,f+m+1) << endl;
	return *max_element(f+1,f+m+1);
}
bool cmp1(num x,num y)
{
	if(x.xjb != y.xjb) return x.xjb > y.xjb;
	if(x.v != y.v) return x.v > y.v;
	return x.id < y.id;
}
int rstr(int can[])
{
	memset(_1,0,sizeof(_1));
	for(int i = 1;i <= n;i++)
	{
		_1[i].id = i;
		_1[i].w = chose[i];
		_1[i].v = a[i];
		_1[i].xjb = 1.0 * a[i] / chose[i];
	}
	sort(_1+1,_1+n+1,cmp1);
	int lst = m,got = 0;
	for(int i = 1;i <= n;i++)
	{
		if(lst >= _1[i].w)
		{
			lst -= _1[i].w;
			got += _1[i].v;
		}
	}
//	cout << "tx: " << got << endl;
	return got;
}
int cnt1 = 0;
void dfs1(int dep)
{
	if(dep == n+1)
	{
		if(abst(chose) == rstr(chose))
			cnt1 = (cnt1+1) % mod;
//		for(int i = 1;i <= n;i++)
//			cout << a[i] << " ";
//		cout << endl;
//		for(int i = 1;i <= n;i++)
//			cout << chose[i] << " ";
//		cout << endl << endl;;
		return;
	}
	chose[dep] = 2;
	dfs1(dep+1);
	chose[dep] = 1;
	dfs1(dep+1);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> T;
	if(C <= 5)
	{
		while(T--)
		{
			cnt1 = 0;
			memset(a,0,sizeof(a));
			cin >> n >> m;
			for(int i = 1;i <= n;i++)
				cin >> a[i];
			dfs1(1);
			cout << cnt1%mod << "\n";
		}
	}
	if(C == 18)
	{
		while(T--)
		{
			int cnt2 = 1;
			memset(a,0,sizeof(a));
			cin >> n >> m;
			for(int i = 1;i <= n;i++)
				cin >> a[i];
			for(int i = 1;i <= n;i++)
				cnt2 *= 2; cnt2 %= mod;
			cout << cnt2 << "\n";
		}
	}
	
	return 0;
}
