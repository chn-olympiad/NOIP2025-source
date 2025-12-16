#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
struct candy{
	int x, y, s;
}a[100005];
int xx[100005];
bool cmp(candy aa, candy bb)
{
	if (aa.s < bb.s) return true;
	if (aa.s > bb.s) return false;
	if (aa.x < bb.x) return true;
	if (aa.x > bb.x) return false;
	return aa.y<bb.y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].s=a[i].x+a[i].y;
		xx[i]=a[i].x;
	}
	sort(a+1,a+n+1,cmp); 
	sort(xx+1,xx+n+1);
	int mins = a[1].s;
	int cnt = 0, cc = 0;
	bool ff = 0;
	for (int i = 1; i <= n; i++)
	{
		if (2*xx[i] > mins) break;
		cnt++;
		cc += xx[i];
	}
	if (m <= cc)
	{
		int ans1 = 0;
		for (int i = 1; i <= n; i++)
		{
			m-=xx[i];
			ans1++;
			if (m < 0)
			{
				ans1--;
				break;
			}
		}
		cout << ans1;
		return 0;
	}
	int u = 0;
	//cout << "cc: " << cc;
	while (m%mins+mins*u < cc)
	{
		u++;
	}
	//cout << "A1: " << a[1].x << ' ' << a[1].y << '\n';
	//cout << u;
	int sss = 0;
	if (u > 0)
	{
		int pp = m/mins, qq = m%mins;
		pp=pp-u+1;
		qq+=mins*(u-1);
		int ans3 = pp*2;
		int mm = qq; 		
		for (int i = 1; i <= n; i++)
		{
			//cout << xx[i] << "minus\n";
			mm-=xx[i];
			ans3++;
			if (mm < 0)
			{
				ans3--;
				break;
			}
		}	
		sss = ans3;
	}
	int p = m/mins, q = m%mins;
	p-=u;
	q+=mins*u;
	int ans2 = p*2;
	m = q;
	//cout << q;
	//cout << "first " << ans2 << '\n';
	for (int i = 1; i <= n; i++)
	{
		//cout << xx[i] << "minus\n";
		m-=xx[i];
		ans2++;
		if (m < 0)
		{
			ans2--;
			break;
		}
	}	
	cout << max(sss,ans2);
	return 0;
}
