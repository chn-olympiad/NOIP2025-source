#include <iostream>
#include <cstdio>
#include <algorithm>
#define ll long long
using namespace std;
int n, gc[100010], ctop=0;
ll m, cx[100010], cy[100010], cs[100010];
ll ans=0;

struct node
{
	int t, id;
	//1: 2*x    2: x+y
	ll s;
}cf[200010], df[200010];

bool cmp(node nx, node ny)
{
	if (nx.s==ny.s)
		return nx.t<ny.t;
	return nx.s<ny.s;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld", &cx[i], &cy[i]);
		cf[i].t=2;
		cf[i].id=i;
		cf[i].s=cx[i]+cy[i];
	}
	for (int i=n+1;i<=n*2;i++)
	{
		cf[i].t=1;
		cf[i].id=i-n;
		cf[i].s=cx[i-n]*2;
	}
	sort(cf+1, cf+n*2+1, cmp);
	for (int i=1;i<=n*2;i++)
	{
		if (cf[i].t==2)
		{
			ll ac=m/cf[i].s;
			ans+=ac*2;
			m-=ac*cf[i].s;
		}
		else
		{
			if (m-cf[i].s/2>=0)
			{
				gc[cf[i].id]=1;
				m-=cf[i].s/2;
				ans++;
				cs[++ctop]=cf[i].s/2;
			}
		}
	}
	int p;
	for (int i=1;i<=n*2;i++)
	{
		if (cf[i].t==2)
		{
			p=i;
			break;
		}
	}
	sort(cs+1, cs+1+ctop);
	for (int i=ctop;i>=1;i--)
	{
		if (cs[i]+m>=cf[p].s)
		{
			ans++;
			m=m+cs[i]-cf[p].s;
		}
		else break;
	}
	/*ll ma=cs[1];
	for (int i=2;i<=ctop;i++)
		if (cs[i]>ma)
			ma=cs[i];
	if (ma+m>=cf[p].s) ans++;*/
	printf("%lld\n", ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
