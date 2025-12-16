#include<bits/stdc++.h>
using namespace std;
const int N = 10005;
int n,m,st;
long long f[N],a[N];
long long calc_ans(int st)
{
	memset(f,0,sizeof(f));
	for(int i = 1;i <= n;i++) {
		for(int j = m;j >= 1 + ((st >> i) & 1);j--) {
			f[j] = max(f[j],f[j - (1 + ((st >> i) & 1))] + a[i]);
		}
	}
	return f[m];
}
priority_queue<pair<double,pair<long long,long long>>>q;
long long calc_plan(int st)
{
	while(!q.empty())
		q.pop();
	for(int i = 1;i <= n;i++)
		q.push({a[i] * 1.0 / (1 + ((st >> i) & 1)),{a[i],-i}});
	int cnt = m;
	long long res = 0;
	while(!q.empty() && cnt) {
		if((1 + ((st >> (-q.top().second.second)) & 1)) <= cnt) {
			res += q.top().second.first;
			cnt -= (1 + ((st >> (-q.top().second.second)) & 1));
		}
		q.pop();
	}
	return res;
}
void solve()
{
	int ans = 0;
	for(int i = 1;i <= n;i++) {
		scanf("%lld",&a[i]);
	}
	for(int i = 0;i <= (1 << n) - 1;i++) {
		if(calc_ans(i * 2) == calc_plan(i * 2))
			ans++;
	}
	printf("%d\n",ans);
}
long long quick_pow(long long a,long long b)
{
	long long res = 1,mod = 998244353;
	while(b) {
		if(b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void solve2()
{
	printf("%lld\n",quick_pow(2,n));
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--) {
		scanf("%d%d",&n,&m);
		solve();
		if(c > 5 && m == 2)
			solve2();
	}
	fclose(stdin),fclose(stdout);
	return 0;
}
