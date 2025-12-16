#include<bits/stdc++.h>
const int N = 5e3+5,mod = 998244353;
using namespace std;
int T,c,m,n,a[N],w[N];
long long f[15][30],ans,pow2[N];
bool A = 1;

struct node
{
	long long a,w,id;
	bool operator < (const node& b) const
	{
		if(a * b.w == b.a * w)
		{
			if(a == b.a) return id < b.id;
			else return a > b.a;
		}
		else return a * b.w > b.a * w;
	} 
}q[N];

bool cmp(int x,int y)
{
	return x > y;
}

int read()
{
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9') {if(c=='-')f=-1;c=getchar();}
	while('0'<=c&&c<='9') {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	return x*f;
}

void solve2()
{
	printf("%lld\n",pow2[n]);
	return;
}

void dfs(int step)
{
	if(step == n+1)
	{
		long long tmp1 = 0,tmp3 = m;
		for(int i = 1;i<=n;i++) q[i] = (node){a[i],w[i],i};
		sort(q+1,q+1+n);
		for(int i = 1;i<=n;i++) if(tmp3 >= q[i].w) {tmp1 += q[i].a;tmp3 -= q[i].w;}
		f[0][0] = 0;
		for(int i = 1;i<=n;i++)
		{
			for(int j = m;j>=0;j--)
			{
				f[i][j] = f[i-1][j];
				if(j >= w[i]) f[i][j] = max(f[i][j],f[i-1][j-w[i]] + a[i]);
			}
		}
		if(tmp1 >= f[n][m]) ans++;
		if(ans >= mod) ans -= mod;
		return;
	}
	w[step] = 1;
	dfs(step+1);
	w[step] = 2;
	dfs(step+1);
	w[step] = 0; 
}

void solve1()
{
	ans = 0;
	dfs(1);
	printf("%lld\n",ans);
}

void solve3()
{
	int p = 0;
	sort(a+1,a+1+n,cmp);
	for(p = 1;p<=n;p++) if(a[p] != a[1]) break;
	p--;
	ans = (ans + ((pow2[p]-1)%mod+mod) % mod * pow2[n-p]%mod)%mod;
	for(int j = p+2;j<=n;j++)
	{
		if(a[p+1]+a[j] < a[1])
		{
			ans = (ans + (pow2[j-(p+1)]-1-(j-(p+1)))%mod + mod)%mod;
			break;
		}
	}
	printf("%lld\n",ans);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = read(),T = read();
	pow2[0] = 1;
	for(int i = 1;i<=5000;i++) pow2[i] = pow2[i-1] * 2 % mod;
	while(T--)
	{
		n = read(),m = read();
		for(int i = 1;i<=n;i++) 
		{
			a[i] = read(); 
			if(a[i] != a[1]) A = 0;
		}
		if(n <= 10) solve1();
		else if(A) solve2();
		else if(m == 2) solve3();
	}
	return 0;
}
