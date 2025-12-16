#include <algorithm>
#include <iostream>
using namespace std;
const int maxn = 2e5+10;
const int subm = 2e4+10; 
int n, m;
struct candy
{
	int v, w; 
	bool operator<(const struct candy& obj)
	{
		return w<obj.w;
	} 
} a[maxn], b[maxn];
int cnt[maxn], s[maxn];
int dp[subm];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	
	cin>>n>>m;
	bool ok = true;
	for(int i=0;i<n;++i) {
		int x,y;
		cin>>x>>y;
		if(x!=y) ok=false;
		a[i].v=1,a[i].w=x;
		b[i].v=2,b[i].w=x+y;
	}
	if(ok)
	{
		sort(a,a+n);
		int num = m/a[0].w;
		cout<<num<<endl;
	} else if(m<=subm) {
		for(int i=1;i<=n;++i)
		{
			for(int j=m;j>=1;--j)
			{
				if(j>=a[i-1].w) 
					dp[j] = max(dp[j], dp[j-a[i-1].w]+a[i-1].v);
			}
		}
		for(int i=n+1;i<=2*n;++i)
		{
			for(int j=1;j<=m;++j)
			{
				if(j>=b[i-n-1].w) 
					dp[j] = max(dp[j], dp[j-b[i-n-1].w]+b[i-n-1].v);
			}
		}
		cout<<dp[m]<<endl;
	} else {
		sort(a,a+n); sort(b,b+n);
		int ans=0, q=0;
		int i=0;
		int num=m/b[0].w;
		ans+=b[0].v*num, q+=b[0].w*num;
		for(i=0;i<n;++i)
		{
			if(q+a[i].w<=m) ans+=a[i].v, q+=a[i].w;
			else break;
		}
		for(;i<n;) 
		{
			int rr=0, j=i;
			for(;j<n;j++) {
				if(rr+a[j].w<b[0].w) rr+=a[j].w;
				else break;
			}
			if(j-i>=2) {
				ans+=j-i-2, q-=b[0].w-rr;
			}else break;
			i=j;
		}
		for(;i<n;++i)
		{
			if(q+a[i].w<=m) ans+=a[i].v, q+=a[i].w;
			else break;
		}
		cout<<ans<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
