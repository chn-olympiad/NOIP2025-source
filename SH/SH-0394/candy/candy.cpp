#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int p = 1,x = 0;
	char c = getchar();
	while(c > '9' || c < '0')	p = c == '-' ? -1 : 1,c = getchar();
	while(c >= '0' && c <= '9')	x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
	return p * x; 
}
template<typename _Tp> void _write(_Tp x) { if(x > 9) _write(x / 10); putchar(x % 10 | 48); }
template<typename _Tp> void write(_Tp x) { if(x < 0) x = -x,putchar('-'); _write(x); }
template<typename _Tp> void writeln(_Tp x) { write(x); puts(""); }
#define pii pair<int,int>
const int N = 1e5 + 10;
int n,m,b[N];
bool flag[N];
struct node { int x,y,z; } a[N];
bool cmp(node x,node y)
{
	if(x.z != y.z)	return x.z < y.z;
	if(x.x != y.x)	return x.x < y.x;
	return x.y < y.y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(); m = read();
	for(int i = 1;i <= n;i++)	b[i] = a[i].x = read(),a[i].y = read(),a[i].z = a[i].x + a[i].y;
	sort(a + 1,a + n + 1,cmp);
//	for(int i = 1;i <= n;i++)
//		cout << a[i].x << " " << a[i].y << endl;
	int ans = 0;
//	for(int i = 1;i <= n;i++)
//		if(m >= b[i] && b[i] <= a[1].z / 2)
//			ans++,m -= b[i],flag[i] = true;
	priority_queue<pii,vector<pii >,greater<pii> > q;
	for(int i = 1;i <= n;i++)	q.push((pii){a[i].x,i});
	pii u; 
	for(int i = 1;i <= n;i++)
	{
		if(!q.empty())
		{
			u = q.top();
			while(!q.empty() && m >= u.first && u.first <= a[i].z / 2)
			{
				q.pop();
				if(!(min(q.top().first,a[u.second].x + a[u.second].y - u.first) + u.first <= a[i].z))
				{
					q.push(u);
					break; 
				}
				ans++;
				m -= u.first;
				q.push((pii){a[u.second].x + a[u.second].y - u.first,u.second});
				u = q.top();
			}
		}
		ans += m / a[i].z * 2;
		m %= a[i].z;
	}
//	for(int i = 1;i <= n;i++)
//		if(m >= b[i] && flag[i] == false)
//			ans++,m -= b[i],flag[i] = true;
	while(m > 0)
	{
		u = q.top(); q.pop();
		if(m >= u.first)
		{
			ans++;
			m -= u.first;
			u.first = a[u.second].x + a[u.second].y - u.first;
			q.push(u);
		}
		else break;
	}
	writeln(ans);
	return 0;
}
