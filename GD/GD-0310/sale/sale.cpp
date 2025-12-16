#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
#include<queue>
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
using namespace std;
const int N=1e6+10; 
int c,t,n,m,a[N],ans;
struct node{int k,w;}b[N];
bool f[N];
bool cmp(node x,node y)
{
	if(x.k!=y.k)return x.k>y.k;
	return x.w>y.w;
}
bool check()
{
	for(int i=1;i<=n;i++)b[i]={a[i]/(1+f[i]),1+f[i]};
	sort(b+1,b+1+n,cmp);
	int nm=m;
	for(int i=1;i<=n;i++)
	{
		if(nm>=b[i].w)nm-=b[i].w;
		else
		{
			if(i>1&&i+1<=n&&nm==1&&b[i-1].w==1&&b[i+1].w==1&&b[i].k*2>b[i-1].k+b[i+1].k)return 0;
			return 1;
		}
	}
	return 1;
}
void dfs(int x)
{
	if(x>n)
	{
		ans+=check();
		return;
	}
	dfs(x+1);
	f[x]=1;
	dfs(x+1);
	f[x]=0;
}
signed main()
{
	fre("sale");
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]*=2;
		// f[1]=1,f[2]=0,f[3]=1;
		// cout<<check();
		// return 0;
		dfs(1);
		cout<<ans<<'\n';
	}
}