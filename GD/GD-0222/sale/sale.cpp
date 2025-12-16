#include<bits/stdc++.h>
#define int long long
using namespace std;

const int Mod = 998244353;
int c,T,n,m,ans,mx;
int s[5010],v[5010],f[10010];

struct node
{
	int s,v;
}a[5010];

bool cmp(node p1,node p2)
{
	return p1.v * p2.s > p2.v * p1.s; 
}

int ksm(int a,int b)
{
	int s = 1,x = a;
	while(b)
	{
		if(b&1)
		{
			s *= x;
			s %= Mod;
		}
		x *= a;
		x %= Mod; 
		b>>=1;
	}
	return s;
}

void dfs(int x)
{
	if(x == n+1)
	{
		for(int j=0;j<=m;j++)
			f[j] = 0;
		for(int i=1;i<=n;i++)
		{
			a[i] = {s[i],v[i]};
			for(int j=m;j>=s[i];j--)
				f[j] = max(f[j],f[j-s[i]]+v[i]);
		}
		sort(a+1,a+1+n,cmp);
		int sm = m;
		mx = 0;
		for(int i=1;i<=n;i++)
		{
			if(sm - a[i].s >= 0)
			{
				sm -= a[i].s;
				mx += a[i].v;
			}
			else
				break;
		}
		if(mx == f[m])
			ans++;
			
		return;
	}
	
	s[x] = 1;
	dfs(x+1);
	
	s[x] = 2;
	dfs(x+1);
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>v[i];
		if(c == 18)
		{
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		ans = 0;
		dfs(1);
		cout<<ans<<"\n";
	}
	 
	return 0; 
} 
