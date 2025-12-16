#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 1e5 + 5;
struct edge{
	int x,y;
	bool operator <(const edge &r) const
	{
		return x < r.x;
	}
};
edge a[maxn];
int n;
ll m,mm,s;
int ts,wt;
int flag;
ll ii;
ll l,r,ans;
ll b[maxn],c[maxn];
ll zns;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i].x >> a[i].y;
	}
	sort(a+1,a+n+1);
	ts = 2e9 + 7;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y<ts)
		{
			wt = i;
			ts = a[i].x+a[i].y;
		} 
		b[i] = b[i-1] + a[i].x;
	}
	mm = m;
	s = mm/ts*2;
	mm = mm % ts;
	flag = 0;
	if(mm > a[wt].x)
	{
		s++;
		flag = 1;
		mm -= a[wt].x;
	}
	for(int i=1;i<=s;i++)
	{
		if(i%2!=0)
		{
			c[i] = c[i-1] + a[wt].x;
		}
		else
		{
			c[i] = c[i-1] + a[wt].y;
		}
	}
	for(int i=0;i<=n;i++)
	{
		if(b[i]>m)
		{
			break;
		}
		mm = m;
		ii = i;
		if(wt<=i)
		{
			mm = mm - (b[i] - a[wt].x);
			ii--;
		}
		else
		{
			mm = mm - b[i];
		}
		l = 0;
		r = s;
		while(l<=r)
		{
			int mid = (l+r)>>1;
			if(c[mid]<=mm)
			{
				l = mid+1;
				ans = mid;
			}
			else
			{
				r = mid-1;
			}
		}
		zns = max(zns,ii+ans);
	}
	cout << zns << '\n';
	return 0;
}
