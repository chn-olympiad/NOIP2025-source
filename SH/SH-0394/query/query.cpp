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
const int N = 5e4 + 10;
const long long inf = 9e18;
int n,Q,a[N],s[N];
long long k[N];
int L,b[N],l[N],r[N],tag[N];
// ans[len]
inline void init()
{
	L = sqrt(n);
	for(int i = 1;i <= n;i++)	b[i] = (i - 1) / L + 1;
	memset(l,0x3f,sizeof(l));
	for(int i = 1;i <= n;i++)	l[b[i]] = min(l[b[i]],i);
	for(int i = 1;i <= n;i++)	r[b[i]] = i;
	memset(tag,-0x3f,sizeof(tag));
}
void f(int l,int r,int x)
{
	if(b[l] != b[r])
	{
		for(int i = l;b[i] == b[l];i++)	k[i] = max(k[i],x);
		for(int i = r;b[i] == b[r];i--)	k[i] = max(k[i],x);
		for(int i = b[l] + 1;i <= b[r] - 1;i++)	tag[i] = max(tag[i],x);
	}
	else
		for(int i = l;i <= r;i++)	k[i] = max(k[i],x);
}
inline void calc(int len)
{
//	memset(k,0,sizeof(k));
	for(int l = 1,r = len;r <= n;l++,r++)
//		for(int i = l;i <= r;i++)
//			k[i] = max(k[i],s[r] - s[l - 1]);
		f(l,r,s[r] - s[l - 1]);
}
inline unsigned long long query(int l,int r)
{
	init();
	fill(k + 1,k + n + 1,-inf);
	for(int i = l;i <= r;i++)	calc(i);
	for(int i = 1;i <= n;i++)	k[i] = max(k[i],tag[b[i]]);
	unsigned long long ans = 0;
	for(int i = 1;i <= n;i++)
		ans ^= ((unsigned long long)i * (unsigned long long)k[i]);
	return ans;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	for(int i = 1;i <= n;i++)	a[i] = read();
	for(int i = 1;i <= n;i++)	s[i] = s[i - 1] + a[i];
	Q = read();
	int l,r;
	while(Q--)
	{
		l = read(),r = read();
		writeln(query(l,r));
	}
	return 0;
}
