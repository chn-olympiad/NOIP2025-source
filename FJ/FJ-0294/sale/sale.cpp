#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int maxn=5e3+3;
const int modn=998244353;
const int maxt=5e4+3;
struct node
{
	double xjb;
	int price,id,ww;
};
int t,n,m;
int a[maxn],ans[maxt],w[maxn];
inline int mod(int x)
{
	return x%modn;
}
inline bool cmp_w(node x,node y)
{
	if (x.xjb!=y.xjb)
		return x.xjb>y.xjb;
	if (x.price!=y.price)
		return x.price>y.price;
	return x.id<y.id;
}
inline int solve_bao(int nn)
{
	if (nn==n+1)
	{
		node candy[11];
		for (int i=1;i<=n;i++)
		{
			candy[i].xjb=(double)a[i]/(double)w[i];
			candy[i].id=i;
			candy[i].price=a[i];
			candy[i].ww=w[i];
			//printf ("%.2f ",candy[i].xjb);
		}
		sort(candy+1,candy+n+1,cmp_w);
		int mm=m,cnt=1;
		bool pree=0;
		node pre;
		while (mm>0&&cnt<=n)
		{
			mm-=candy[cnt].ww;
			//if (w[1]==1&&w[2]==1&&w[3]==2)
			//	printf ("%.2f",candy[cnt].xjb);
			if (mm<0)
			{
				if (!pree)
					return 1;
				if (cnt==n)
				{
					if (pre.price<candy[cnt].price)
						return 0;
					return 1;
				}
				bool nexte=0;
				node next;
				for (int i=cnt+1;i<=n;i++)
				{
					if (candy[i].ww==1)
					{
						next=candy[i];
						nexte=1;
						break;
					}
				}
				if (!nexte)
				{
					if (pre.price<candy[cnt].price)
						return 0;
					return 1;
				}
				if (pre.price+next.price<candy[cnt].price)
					return 0;
				return 1;
			}
			else if (mm==0)
				return 1;
			if (candy[cnt].ww==1)
			{
				pre=candy[cnt];
				pree=1;
			}
			cnt++;
		}
		return 1;
	}
	else
	{
		int cnt=0;
		w[nn]=1;
		cnt+=mod(solve_bao(nn+1));
		w[nn]=2;
		cnt+=mod(solve_bao(nn+1));
		cnt=mod(cnt);
		return cnt;
	}
}
inline void solve_baoli(int ttt)
{
	ans[ttt]=solve_bao(1);
}
inline void solve_a(int ttt)
{
	ans[ttt]=1;
	for (int i=1;i<=n;i++)
	{
		ans[ttt]*=2;
		ans[ttt]=mod(ans[ttt]);
	}
}
inline void solve_2(int ttt)
{
	return;
}
signed main()
{
	freopen ("sale.in","r",stdin);
	freopen ("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c;
	cin >> c >> t;
	bool eq=1;
	for (int tt=1;tt<=t;tt++)
	{
		cin >> n >> m;
		for (int i=1;i<=n;i++)
		{
			cin >> a[i];
			if (i>=2&&a[i]!=a[i-1])
				eq=0;
		}
		if (eq)
		{
			solve_a(tt);
		}
		else
		{
			solve_baoli(tt);
		}
	}
	for (int tt=1;tt<=t;tt++)
		cout << ans[tt] << endl;
	return 0;
}

