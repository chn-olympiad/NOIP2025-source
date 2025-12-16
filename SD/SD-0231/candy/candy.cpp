#include <iostream>
#include <algorithm>
#define endl '\n';
using namespace std;

const int N = 1e5 + 10;
typedef long long LL;

int n;
LL m, ans;
LL ms = 1e10 + 10;
bool st[N];
int sd;

struct AC{
	LL a1, a2;
}a[N];


bool cmp(AC x, AC y)
{
	return x.a1 < y.a1;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i].a1 >> a[i].a2;
		ms = min(ms, a[i].a1 + a[i].a2);
	}
	
	LL dj = m;
	LL asn = 0;
	
	sort(a + 1, a + n + 1, cmp);	
	
	for(int i = 1; i <= n; i += 2)
	{
		
		LL res = a[i].a1 + a[i + 1].a1;
		if(m >= res && res <= ms)
		{
			m -= res;
			ans += 2;
			st[i] = st[i + 1] = 1;
		}
		else
		{
			break;
		}
	}
	
	ans += 2 * (m / ms);
	m = m % ms;
	
	for(int i = 1; i <= n; i++)
	{
		if(!st[i] && m >= a[i].a1)
		{
			m -= a[i].a1;
			ans++;
		}
	}
	
	

	
//	asn += 2 * (dj / ms);
//	dj = dj % ms;
//	
//	LL asns = asn;
//	
//	for(int i = 1; i <= n; i++)
//	{
//		if(dj >= a[i].a1)
//		{
//			dj -= a[i].a1;
//			asn++;
//		} 
//		else
//		{
//			sd = i;
//			break;
//		}
//	}
//	
//	LL sum = 0, cnt = 0;
//	for(int i = sd; i <= n; i++)
//	{
//		sum += a[i].a1;
//		cnt++;
//		if(sum - a[i].a1 < ms && sum >= ms && cnt >= 2 && asns >= 2)
//		{
//			asn += (cnt - 2);
//			cnt = 0;
//			dj += (ms - sum);
//			sum = 0;
//		}
//	}
	cout << ans << endl;
//	cout << max(ans, asn) << endl;
    return 0;
}

