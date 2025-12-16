#include <algorithm>
#include <iostream>
#include <vector>
#include <cstdio>
#include <queue>
#include <map>
using namespace std;
#define LL long long
#define mp make_pair
#define fi first
#define se second
int n;
pair<int,int> a[200010];
//bool cmp(pair<int,int> x,pair<int,int> y)
//{
//	if(x.se == y.se + n)
//	{
//		return 0;
//	}
//	if(x.se + n == y.se)
//	{
//		return 1;
//	}
//	return x.fi < y.fi;
//}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;
	LL m;
	cin >> n >> m;
	LL s = 0,minn = 0x3f3f3f3f3f3f3f3f;
//	vector<pair<LL,int>>
//	LL min1 = 0x3f3f3f3f3f3f3f3f;
//	LL min2 = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1;i <= n;i++)
	{
		LL u,v;
		cin >> u >> v;
//		min1 = min(u,min1);
//		min2 = min(v,min2);
		q.push(mp(u,v));
		minn = min(u + v,minn);
//		a[i] = mp(u,i);
//		a[i + n] = mp(v,i + n); 
	}
//	cout << min1 << ' ' << min2 << ' ' << minn << '\n';
	LL ans = m / minn * 2;
	for(int i = 1;i <= 5 * n;i++)
	{
		pair<int,int> x = q.top();
//		cout << x.first << '\n';
		q.pop();
		s += x.fi;
		q.push(mp(x.se,x.fi));
		if(s > m)
		{
			break;
		}
		else
		{
			ans = max(ans,(m - s) / minn * 2 + i);
		}
	}
//	sort(a + 1,a + 2 * n + 1,cmp);
//	for(int i = 1;i <= n;i++)
//	{
//		cout << a[i].fi << ' ' << a[i].se << '\n';
//	}
	
//	for(int i = 1;i <= 2 * n;i++)
//	{
//		s += a[i].fi;
//		if(m >= s)
//		{
//			ans = max(ans,i + (m - s) / minn * 2);
//		}
//		else
//		{
//			break;
//		}
//	}
	cout << ans;
	return 0;
 } 
