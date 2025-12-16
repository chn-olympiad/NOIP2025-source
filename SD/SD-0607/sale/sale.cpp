#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e3 + 5;
int mod = 998244353;
int c,t;
int n,m;
long long a[maxn];
long long pow(long long x,long long y)
{
	long long res = 1;
	while(y > 0)
	{
		if(y & 1)
			res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
struct node
{
	double xjb;
	int w,wz;
	bool operator <(const node& num)const
	{
		return xjb < num.xjb;	
	}	
};
priority_queue<node,vector<node> > q;
node b[maxn];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		int flag = 1;
		cin >> n >> m;
		memset(a,0,sizeof(a));
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			if(a[i] != a[i - 1] && i > 1)
			{
				flag = 0;
			}
		}
		if(flag)
		{
			cout << pow(2,n) << endl;	
		}
		else
		{
			long long ans = 0;
			for(int i = 0; i < (1 << n); i++)
			{
				int temp = i;
				int cnt = 0,cnt1 = 0,cnt2 = 0;
				for(int j = 1; j <= n; j++)
				{
					if(temp & 1)
					{
						double t1 = (double)a[j] / 2;
						q.push({t1,2,j});
					}
					else
					{
						q.push({a[j],1,j});
					}
					temp >>= 1;
				}
				int m1 = m,m2 = m;
				while(!q.empty())
				{
					node x = q.top();
					q.pop();
					if(m1 >= x.w)
					{
						m1 -= x.w;
						cnt = cnt + a[x.wz];
						b[++cnt2].wz = x.wz;
						b[cnt2].w = x.w;  
					}
					else if(m2 >= x.w)
					{
						m2 -= x.w;
						cnt1 = cnt1 + a[x.wz];
					}
				}
				for(int j = 1; j <= cnt2; j++)
				{
					if(m2 >= b[j].w)
					{
						m2 -= b[j].w;
						cnt1 = cnt1 + a[b[j].wz];
					}
				}
				if(cnt >= cnt1)
				{
					ans++;
					ans %= mod;
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}
