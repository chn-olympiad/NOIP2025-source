#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 7;
int n,m,sum[N];
struct stu{
	int a,b;
}A[N];
bool cmp(stu a,stu b)
{
	if(a.a == b.a) return a.b < b.b;
	return a.a < b.a;
}
void solve()
{
	scanf("%lld%lld",&n,&m);
	int minn = 1e18;
	for(int i = 1;i <= n;++i) scanf("%lld%lld",&A[i].a,&A[i].b);
	sort(A + 1,A + 1 + n,cmp);
	for(int i = 1;i <= n;++i) minn = min(minn,A[i].a + A[i].b);	
	sum[0] = 0;
	for(int i = 1;i <= n;++i) sum[i] = sum[i - 1] + A[i].a;		
	int l = 0,r = m / minn + 1,maxn = 0;
	for(int i = 0;i <= n;++i)
	{
		int L = 0,R = m / minn + 1;
		while(L <= R)
		{
			int mid = (L + R) >> 1;
			if(mid * minn + sum[i] > m) R = mid - 1;
			else 
			{
				L = mid + 1,maxn = max(maxn,mid * 2 + i);	
			}
		}
	}
	printf("%lld\n",maxn);
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve();
	return 0;
} 
