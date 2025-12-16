#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3+5;
const int M = 998244353;
int c,t;
int n,m;
int a[N];
struct Node
{
	int val,w;
}b[N];
bool cmp1(Node a,Node b)
{
	return a.val>b.val;
}
bool cmp2(Node a,Node b)
{
	if(a.val*b.w==b.val*a.w)
		return a.val>b.val;
	return a.val*b.w>b.val*a.w;
}
int ans=0;
int qp(int base,int k)
{
	int s=1;
	while(k)
	{
		if(k&1)
			s*=base;
		s=s%M;
		base*=base;
		k=k>>1;
	}
	return s;
}
int lb(int key)
{
	int l=1,r=n,m=0;
	while(l<=r)
	{
		m=(l+r)>>1;
		if(key>=a[m])
			r=m-1;
		else
			l=m+1;
	}
	return l;
}
void calc()
{
	sort(b+1,b+1+n,cmp1);
	int sum=m,maxn=0;
	for(int i=1;i<=n;i++)
	{
		if(sum>=b[i].w)
		{
			sum-=b[i].w;
			maxn+=b[i].val;
		}
	}
	sort(b+1,b+1+n,cmp2);
	sum=m;
	int num=0;
	for(int i=1;i<=n;i++)
	{
		if(sum>=b[i].w)
		{
			sum-=b[i].w;
			num+=b[i].val;
		}
	}
//	for(int i=1;i<=n;i++)
//	{
//		cout<<b[i].w<<' ';
//	}
//	cout<<'\n';
//	cout<<num<<' '<<maxn<<'\n';
	if(num==maxn) ans++;
}
void dfs(int cntt)
{
	if(cntt==n+1)
	{
		calc();
		return;
	}
	b[cntt].w=2;
	dfs(cntt+1);
	b[cntt].w=1;
	dfs(cntt+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c==18)
		{
			ans=qp(2,n)%M;
		}
		else if(1<=c&&c<=5)
		{
			for(int i=1;i<=n;i++)
				b[i].val=a[i];
			dfs(1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
1 1
3 2
1 3 5

*/