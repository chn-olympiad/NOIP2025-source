#include <bits/stdc++.h>
using namespace std;

const int _ = 1e5 + 5;

inline int read()
{
	int w = 1,f = 0;
	char c = getchar();
	while(c < '0' or c > '9'){if(c == '-') w = -1;c = getchar();}
	while(c >= '0' and c <= '9'){f = f * 10 + c - '0';c = getchar();}
	return w * f;
}

bool flag;
int n,m;
struct datasss
{
	int a,b;
}a[_];
int cmin;

bool cmp(datasss u,datasss v)
{
	if(u.a != v.a) return u.a < v.a;
	return u.b < v.b;
}

//priority_queue <int,vector <int>,greater <int> > q;
int ans;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read();
	m = read();
	cmin = INT_MAX;
	for(int i = 1;i <= n;i++)
	{
		a[i].a = read();
		a[i].b = read();
		cmin = min(cmin,a[i].a + a[i].b); 
	}
	sort(a + 1,a + n + 1,cmp);
//	for(int i = 1;i <= n;i++)
//	{
//		cout << a[i].a << ' ' << a[i].b << endl;
//	}
	int it;
	int bmin = INT_MAX;
	for(it = 1;it <= n;it++)
	{
		if(a[it].a * 2 >= cmin) break;
		if(m < a[it].a)
		{
			cout << ans;
			flag = 1;
			break;
		}
		ans ++;
		m -= a[it].a;
		bmin = min(bmin,a[it].b);
	}
	if(it != 1 and a[it - 1].a + (m % cmin) >= cmin)
	{
		ans --;
		it --;
		m += a[it].a;
	}
//	cout << "now ans : " << ans << endl;
	if(flag == 1) return 0;
	ans += m / cmin * 2;
	m = m % cmin;
	if(it <= n) bmin = min(bmin,a[it].a);
	if(m >= bmin) ++ans;
	cout << ans;
	return 0;
}
