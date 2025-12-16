#include<bits/stdc++.h>
using namespace std;

//-D_DEBUG_GLIBCXX
#define ll long long
#define INF 0x3f3f3f3f
#define int ll
#define PII pair<int,int>
#define rep(k,a,b) for (int k = a;k <= b;k++)
#define all(a) a.begin(),a.end()
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
#define vct vector
#define endl '\n'
#define sz(a) ((int)a.size())
#define rof(k,a,b) for (int k = a;k >= b;k--)

const int mod = 998244353;

int c;

void solvemain()
{
	int n , m;cin >> n >> m;
	vector<array<int,2> > a(n + 2);

	rep(i,1,n)
	{
		cin >> a[i][0];
	}
		auto tmp = a;
	int ans = 0 ;
	for (int st = 0;st < (1<<n);st++)
	{
		a = tmp;
		for (int i = 0;i < n;i++)
			a[i + 1][1] =(st >> i & 1) + 1;
		sort(a.begin() + 1,a.begin() + n + 1,[&](array<int,2> x,array<int,2> y){
			if (1.0 * x[0]/x[1] == 1.0 * y[0]/y[1]) return x[0] > y[0];
			return 1.0 * x[0]/x[1] > 1.0 * y[0]/y[1];
		});
		int mx1 = -INF,flag = 1;
//		ll res1 = 0;
//		for (int i = 1;i <= n;i++)
//		{
//			if (w >= a[i][1]) w-=a[i][1],res1 +=a[i][0];
//			else{
//				continue;
//			}
//		}
		ll res2 = 0,w = m;
		int maxn = -INF;
		multiset<int> s;
//		for (int i = 1;i <= n;i++)
//		{
//			cout << a[i][0] << ' ' << a[i][1] << endl;}
		for (int i = 1;i <= n;i++)
		{
//			cout << a[i][0] << ' ' << a[i][1] << endl;
			if (w >= a[i][1]) 
			{
				w-=a[i][1],res2 += a[i][0];
				if (a[i][1] == 1) s.insert(a[i][0]);
			}
			else{
				if (a[i][1] == 2) maxn = max(maxn,a[i][0]);
			}
			if (w == 0 ) break;
			
		}	ll sum = 0;
		
		if (maxn != -INF && sz(s))
		{
//			if (!sz(s)) 
			if (sz(s)) sum += (*s.begin()),s.erase(s.begin());
			if (sz(s) && w==0) sum += (*s.begin()),s.erase(s.begin());
			if (sum < maxn) flag = 0;
			
		} 
//		cout << maxn << ' ' << sum << ' ' << flag << endl;
		ans += flag;
		
	}
	cout << ans << endl;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;t = 1;cin >>c >>t;
	while (t--)
	{
		solvemain();
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/
