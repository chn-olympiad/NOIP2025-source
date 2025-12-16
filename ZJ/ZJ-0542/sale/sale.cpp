#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m,a[5005],w[5005],iddd[5005];
const int Mod(998244353);
int fast_pow(int a,int x)
{
	if(x == 0) return 1;
	if(x == 1) return a;
	long long halff = fast_pow(a,x>>1);
	if(x&1) return halff*halff%Mod*a%Mod;
	return halff*halff%Mod;
}
bool cmp1(int x,int y)
{
	if((a[x]<<1)/w[x] != (a[y]<<1)/w[y]) return (a[x]<<1)/w[x] > (a[y]<<1)/w[y];
	if(a[x] != a[y]) return a[x] > a[y];
	return x < y;
}
bool cmp2(int x,int y)
{
	return w[x] > w[y];
}
struct node
{
	int val,w;
};
bool operator < (const node &x,const node &y)
{
	if(x.val != y.val) return x.val > y.val;
	return x.w < y.w;
}
void subtask1()
{
	for(cin >> t;t;--t)
	{
		cin >> n >> m;
		long long ans(0);
		for(int i(1);i <= n;++i) cin >> a[i];
		for(int status(0);status < (1<<n);++status)
		{
			for(int i(1);i <= n;++i)
			{
				if((status>>i-1)&1) w[i] = 1;
				else w[i] = 2;
				iddd[i] = i;
			}
			sort(iddd+1,iddd+1+n,cmp1);
			int now(m);
			long long val1(0);
			for(int p(1);p <= n;++p)
			{
				int i(iddd[p]);
				if(now >= w[i])
				{
					now -= w[i];
					val1 += a[i];
				}
			}
			long long val2(0);
			priority_queue<node> q;
			sort(iddd+1,iddd+1+n,cmp2);
			now = m;
			for(int p(1);p <= n;++p)
			{
				int i = iddd[p];
				if(now >= w[i])
				{
					now -= w[i];
					val2 += a[i];
					q.emplace((node){a[i],w[i]});
				}
				else if((int)q.size() and q.top().val <= a[i])
				{
					now += q.top().w;
					val2 -= q.top().val;
					q.pop();
					now -= w[i];
					val2 += a[i];
					q.emplace((node){a[i],w[i]});
				}
			}
			if(val1 >= val2)
			{
				++ans;
				ans %= Mod;
			}
		}
		cout << ans << "\n";
	}
}
void subtaskA()
{
	for(cin >> t;t;--t)
	{
		cin >> n >> m;
		long long ans(0);
		for(int i(1);i <= n;++i) cin >> a[i];
		cout << fast_pow(2,n) << "\n";
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c;
	if(c <= 5)
	{
		subtask1();
		return 0;
	}
	if(c == 18)
	{
		subtaskA();
		return 0;
	}
}
