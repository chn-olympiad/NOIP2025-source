#include<bits/stdc++.h>
using namespace std;

#define int long long
inline int read()
{
	int x = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)) f = (ch == '-'?-1:f),ch = getchar();
	while(isdigit(ch)) x = (x<<3)+(x<<1)+(ch^48),ch = getchar();
	return x*f;
} 
const int N = 5e3+5,mod = 998244353;
int n,m,ans,ans11;
bool bb[N];
struct candyy
{
	int num,a;
	double b;
}c[N];
bool mcmp(candyy a,candyy b)
{
	if(a.b-b.b<1e-4) 
	{
		if(a.a == b.a) return a.num<b.num;
		return a.a>b.a;
	}
	return a.b-b.b>1e-4;
}
//for(int i = 1;i<=n;i++) dp[i] = 0;
//	for(int i = 1;i<=n;i++)
//	{
//		for(int C = m;C>=0;C--)
//		{
//			if(C>=(int)c[i].b)
//				dp[C] = max(dp[C],dp[C-(int)c[i].b]+c[i].a);
//		}
//	}
//	cout<<dp[n]<<endl;
//	if(dp[n] == g) return 1;
//	return 0;
void dfs1(double g,int an,string ss)
{
	ans11 = max(ans11,an);
	for(int i = 1;i<=n;i++)
	{
		if(bb[i]) continue;
		double ttt = g-((int)ss[i-1]-48);
		if(ttt<=0) continue;
		bb[i] = 1;
		dfs1(ttt,an+c[i].a,ss); 
		bb[i] = 0;
	}
	ans11 = max(ans11,an);
}
void dfs(string s)
{
	if(s.size() == n)
	{
		int la = m,sum = 0;
		for(int i = 1;i<=n;i++) 
		{
			c[i].b = c[i].a/((int)(s[i-1]-48));
		}
		sort(c+1,c+n+1,mcmp);
		for(int i = 1;1;i++)
		{
			int p = s[i-1]-'0';
			if(la>=p)
			{
				la-=p;
				sum+=c[i].a;
			}
			else break;
		}
		ans11 = 0;
		for(int i = 1;i<=n;i++) bb[i] = 0;
		dfs1(m,0,s);
		if(sum != ans11) ans++;
		return;
	}
	dfs(s+"1");
	dfs(s+"2");
}


signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc = read(),t = read();
	if(cc)
	{
		while(t--)
		{
			ans = 0;
			n = read(),m = read();
			for(int i = 1;i<=n;i++)
			{
				c[i].a = read();
			}
			dfs("");
			printf("%lld\n",ans%mod);
		}
	}
	return 0;
}
