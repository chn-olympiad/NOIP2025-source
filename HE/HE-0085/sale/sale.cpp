#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5100,mod = 998244353;
int n,m,a[N],p[N],cnt,q[N];
struct stu{
	int p,a,id;
	double q;
}A[N];
bool cmp(stu a,stu b)
{	
	if(a.q != b.q) return a.q > b.q;
	if(a.a != b.a) return a.a > b.a;
	return a.id < b.id;
}
bool cmp1(stu a,stu b)
{
	if(a.a != b.a) return a.a > b.a;
	if(a.q != b.q) return a.q > b.q;
	return a.id < b.id;
}
void solve()
{
	cin >> n >> m;
	for(int i = 1;i <= n;++i) cin >> a[i];
	sort(a + 1,a + 1 + n);
	cnt = 0;
	for(int j = 0;j < (1 << n);++j)
	{
		int p = j;
		for(int i = 1;i <= n;++i) A[i].p = p % 2 + 1,p /= 2;
		for(int i = 1;i <= n;++i) A[i].a = a[i],A[i].id = i;
		for(int i = 1;i <= n;++i) A[i].q = 1.0 * a[i] / A[i].p;
		sort(A + 1,A + 1 + n,cmp);
		int x = m,y = 0,z = 0;
		for(int i = 1;i <= n;++i) if(x >= A[i].p) x -= A[i].p,y += A[i].a;
		x = m;
		sort(A + 1,A + 1 + n,cmp1);
		for(int i = 1;i <= n;++i) if(x >= A[i].p) x -= A[i].p,z += A[i].a;
		if(y >= z) ++cnt;
		for(int i = 1;i <= n;++i) A[i].p = A[i].q = A[i].a = 0;
	}
	cout << cnt << '\n';
}
signed main()
{
	freopen("sale2.in","r",stdin);
	freopen("sale2.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--)
	solve();
	return 0;
}
