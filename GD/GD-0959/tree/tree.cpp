# include <cstdio>
# include <cstring>
# include <algorithm>
using namespace std;
int T,n,m,ls[8007],nx[16007],e[16007],cnt,s[8007];
int f[125][125][125],f1[125][125],sum,sz[8007],em,bz1[8007];
int min(int x,int y){return x<y?x:y;}
int max(int x,int y){return x>y?x:y;}
void input(int x,int y)
{
	em++;
	e[em]=y;
	nx[em]=ls[x];
	ls[x]=em;
}
void clear()
{
	memset(sz,0,sizeof(sz));
	memset(f,128,sizeof(f));
	memset(ls,0,sizeof(ls));
	memset(nx,0,sizeof(nx));
	em=0;
}
void dg2(int x)
{
	bz1[s[x]]++;
	for(int i=ls[x];i;i=nx[i]) dg2(e[i]);
}
int get(int x)
{
	for(int i=0;i<=n;i++) bz1[i]=0;
	dg2(x);
	for(int i=0;i<=n;i++)
	{
		if(bz1[i]==0) return i;
	}
	return n+1;
}
void dg3(int x)
{
	if(x>n)
	{
		int ans=0;
		for(int i=1;i<=n;i++) ans+=get(i);
		sum=max(sum,ans);
		return;
	}
	for(int i=0;i<n;i++)
	{
		s[x]=i;
		dg3(x+1);
	}
}
void dg(int x)
{
	for(int i=ls[x];i;i=nx[i]) dg(e[i]);
	sz[x]=1;
	for(int i=0;i<=n;i++) f[x][i][i]=0;
	cnt=0;
	for(int i=ls[x];i;i=nx[i]) s[++cnt]=e[i];
	for(int i=1;i<=cnt;i++)
	for(int j=1;j<cnt;j++)
	{
		if(sz[s[j]]<sz[s[j+1]]) swap(s[j],s[j+1]);
	}
	for(int i=1;i<=cnt;i++)
	{
		int y=s[i];
		memset(f1,128,sizeof(f1));
		for(int x1=0;x1<=n;x1++)
		for(int x2=x1;x2<=min(x1+sz[x]-1,n);x2++)
		for(int x3=0;x3<=n;x3++)
		for(int x4=x3;x4<=min(x3+sz[y]-1,n);x4++)
		{
			if(x2<x3-1) continue;
			if(x4<x1-1) continue;
			int l=min(x1,x3),r=max(x2,x4);
			f1[l][r]=max(f1[l][r],f[x][x1][x2]+f[y][x3][x4]);
		}
		sz[x]+=sz[y];
		for(int x1=0;x1<=n;x1++)
		for(int x2=0;x2<=x1+sz[x]-1;x2++)
			f[x][x1][x2]=f1[x1][x2];
	}
	for(int i=0;i<=n;i++) f[x][0][i]+=i+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	for(int apple=1;apple<=T;apple++)
	{
		clear();
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			input(x,i);
		}
		if(n<=7)
		{
			sum=0;
			dg3(1);
			printf("%d\n",sum);
			continue;
		}
		dg(1);
		sum=0;
		for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			sum=max(sum,f[1][i][j]);
		printf("%d\n",sum);
	}
	return 0;
}
