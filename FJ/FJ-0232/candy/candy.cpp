#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define ms(a,b) memset(a,b,sizeof(a))
#define fi first
#define se second
#define endl '\n'
#define mk make_pair

inline int read()
{
	int f = 1, x = 0;
	char ch = getchar();
	while(ch > '9' || ch < '0')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch <= '9' && ch >= '0')
	{
		x = (x<<1) + (x<<3) + (ch^48);
		ch = getchar();
	}
	return x*f;
}

int n, m;
pair<int,int> a[100010];
int b[100010];
int mmin = 1e10;
int id;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(), m = read();
	for(int i = 1;i <= n;++i)
	{
		a[i] = mk(read(),i), b[i] = read();
		if(a[i].fi+b[i] < mmin) mmin = a[i].fi+b[i], id = i; 
		else if(a[i].fi+b[i] == mmin && a[i].fi > a[id].fi) id = i;
	}
	sort(a+1,a+1+n);
	int ans = 0;
	int t = 0;
	int minn = 1e10;
	for(int i = 1;i <= n;i += 2)
	{
		if(mmin > m) break;
		if(a[i].fi+a[i+1].fi > mmin || i == n)
		{
			t = i;
			ans += 2ll*(int)(m/mmin);
			m %= mmin;
			break;
		}
		else 
		{
			ans += 2;
			m -= a[i].fi+a[i+1].fi;
			minn = min(minn,b[a[i].se]);
			minn = min(minn,b[a[i+1].se]);
		}
	}
//	cout << m << ' ' << mmin << ' ' << b[id] << endl;
	if(min(minn,a[t].fi) <= m) ++ans;
	cout << ans;
	return 0;
}
//33
