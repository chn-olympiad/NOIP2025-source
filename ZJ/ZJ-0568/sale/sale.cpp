#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,MAX,sMAX,s1,s2,ans,a[500003],f[43];
struct sale
{
	int w,x;
	friend bool operator<(sale a,sale b)
	{
		if(a.x*1.0/a.w==b.x*1.0/b.w)
			return a.x>b.x;
		return a.x*1.0/a.w>b.x*1.0/b.w;
	}
}s[43],t[43];
bool check()
{
	for(int i=1;i<=n;i++)
	{
		t[i].x=s[i].x;
		t[i].w=s[i].w;
	}
	sort(t+1,t+1+n);
	int ans=0;
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++)
		for(int j=m;j>=s[i].w;j--)
			f[j]=max(f[j],f[j-s[i].w]+s[i].x);
	int x=m;
	for(int i=1;i<=n;i++)
	{
		if(x>=t[i].w)
		{
			x-=t[i].w;
			ans+=t[i].x;
		}
	}
	return f[m]==ans;
}
void dfs(int x)
{
	if(x>n)
	{
		if(check())
			ans++;
		return;
	}
	s[x].w=1;
	dfs(x+1);
	s[x].w=2;
	dfs(x+1);
	return;
}
int q_pow(int a,int b)
{
	if(b<0)
		return 1;
	int res=1;
	while(b)
	{
		if(b&1)
			res*=a,res%=mod;
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>s[i].x;
		if(c<=5)
		{
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
		if(c==18)
		{
			int res=1;
			for(int i=n;i>m;i--)
				res*=i;
			for(int i=1;i<=m;i++)
				res/=i;
			cout<<res<<'\n';
		}
		if((7<=c&&c<=9)||(14<=c&&c<=15))
			cout<<q_pow(2,n-2)<<'\n';
	}
	return 0;
}
/*
//freopen froepen <bits\stdc++.h>

chzxlfw AK IOI!!!!!! 建议去搜chzxlfw词条。
chzxlfw是谁？我不记得了...

7 1
6 2

0 1
3 2
1 3 5

*/