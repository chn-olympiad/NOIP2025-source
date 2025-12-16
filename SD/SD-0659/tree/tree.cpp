#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3;
struct edg
{
	int nxt,t,w;
}e[maxn+5<<1];
int a[maxn+10],mexa[maxn+10],fst[maxn+10],p[maxn+10],cnt,m,n,t;
bool bz[maxn+10][maxn+10];
long long mx;
long long rd()
{
	bool bz=false;
	char ch=getchar();
	long long ans=0;
	if(!~ch)
		return 0;
	while(!isdigit(ch))
	{
		if(ch=='-')
			bz=true;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		ans=(ans<<3)+(ans<<1)+ch-'0';
		ch=getchar();
	}
	if(bz)
		return -ans;
	return ans;
}
void wrt(long long x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x<=9)
		putchar(x+'0');
	else
	{
		wrt(x/10);
		putchar(x%10+'0');
	}
	return;
}
void ad(int x,int y)
{
	e[cnt].t=y;
	e[cnt].nxt=fst[x];
	fst[x]=cnt++;
	return;
}
void dfsa(int x)
{
	int i,j,y;
	for(i=fst[x];~i;i=e[i].nxt)
	{
		dfsa(y=e[i].t);
		for(j=0;j<=n-1;++j)
			bz[x][j]|=bz[y][j];
	}
	bz[x][a[x]]=true;
	for(j=0;j<=n;++j)
	{
		if(!bz[x][j])
		{
			mexa[x]=j;
			return;
		}
	}
	return;
}
void dfsb(int x)
{
	int i,j;
	long long sumn=0;
	if(x==n+1)
	{
		for(i=1;i<=n;++i)
			for(j=0;j<=n;++j)
				bz[i][j]=false;
		dfsa(1);
		for(i=1;i<=n;++i)
			sumn+=mexa[i];
		mx=max(mx,sumn);
		return;
	}
	for(i=0;i<=n-1;++i)
	{
		a[x]=i;
		dfsb(x+1);
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int i;
	t=rd();
	while(t--)
	{
		n=rd();
		m=rd();
		for(i=1;i<=n;++i)
			fst[i]=-1;
		for(i=2;i<=n;++i)
		{
			p[i]=rd();
			ad(p[i],i);
		}
		mx=0;
		dfsb(1);
		wrt(mx);
		putchar('\n');
	}
	return 0;
}
