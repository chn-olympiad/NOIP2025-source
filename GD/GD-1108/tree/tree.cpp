#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,n,m,p,hd[8005],cnt,ans,s[8005],anf,f[8005];
struct T{ int to,nxt;}e[8005];
void add(int x,int y){ e[++cnt]={y,hd[x]};hd[x]=cnt;}
int ksm(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res*=x;
		x*=x,y>>=1;
	}
	return res;
}
int check(int x)
{
	int fy=0;
	for(int i=0;i<=x&&fy<=x;i++)
	{
		fy+=ksm(2,i);
		if((fy&x)!=fy) return i;
	}
	return 0;
}
void print(int x)
{
	f[x]=s[x];
	for(int i=hd[x];i;i=e[i].nxt)
	{
		print(e[i].to);
		f[x]|=f[e[i].to];
	}
	anf+=check(f[x]);
}
void dfs(int x)
{
	if(x>n)
	{
		anf=0,print(1);
		ans=max(ans,anf);
		return ;
	}
	for(int i=0;i<n;i++)
		s[x]=ksm(2,i),dfs(x+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		cnt=ans=0;
		for(int i=1;i<=n;i++) hd[i]=s[i]=0;
		for(int i=1;i<n;i++) scanf("%d",&p),add(p,i+1);
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
