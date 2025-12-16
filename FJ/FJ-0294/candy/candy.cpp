#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int maxn=1e5+3;
int n,m,ans,ansn;
bool a,b;
int x[maxn],y[maxn],sum[maxn];
int minsum=1e18+3;
inline void solve()
{
	sort (x+1,x+n+1);
	int mm=m,mmm=m/minsum;
	ans+=(mmm*2);
	mm-=(mmm*minsum);
	int cnt=1;
	while (mm>0&&cnt<=n)
	{
		mm-=x[cnt];
		if (mm>=0)
			ans++;
		else
		{
			mm+=x[cnt];
			break;
		}
		cnt++;
	}
	//cout << ans  << " " << mm;
	int num=ans;
	if (mmm>2e8)
		mmm=2e8;
	while (mmm--)
	{
		ans=num;
		ansn=max(ans,ansn);
		num-=2;
		mm+=minsum;
		//cout << cnt;
		while (mm>0)
		{
			mm-=x[cnt];
			if (mm>=0)
				num++;
			else
			{
				mm+=x[cnt];
				break;
			}
			cnt++;
		}
	}
}
inline void solve_a()
{
	minsum/=2;
	ansn=m/minsum;
}
inline void solve_b()
{
	sort (x+1,x+n+1);
	int mm=m,mmm=m/minsum;
	ans+=(mmm*2);
	mm-=(mmm*minsum);
	int cnt=1;
	while (mm>0&&cnt<=n)
	{
		mm-=x[cnt];
		if (mm>=0)
			ans++;
		else
		{
			mm+=x[cnt];
			break;
		}
		cnt++;
	}
	ansn=ans;
}
signed main()
{
	freopen ("candy.in","r",stdin);
	freopen ("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> n >> m;
	a=true;
	b=true;
	for (int i=1;i<=n;i++)
	{
		cin >> x[i] >> y[i];
		sum[i]=x[i]+y[i];
		if (x[i]!=y[i])
			a=false;
		if (x[i]<y[i])
			b=false;
	}
	for (int i=1;i<=n;i++)
	{
		minsum=min(sum[i],minsum);
	}
	if (a)
	{
		solve_a();
	}
	else if (b)
	{
		solve_b();
	}
	else
	{
		solve();
	}
	cout << ansn;
	//for (int i=1;i<=n;i++)
	//	cout << x[i] << " ";
	return 0;
}

