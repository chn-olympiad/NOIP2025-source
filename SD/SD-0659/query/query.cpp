#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4,maxq=1024;
const long long inf=LLONG_MAX>>1;
int lt[maxq+10],rt[maxq+10],ps[maxn+10],n,q;
bool bza=true,bzb=true,bzc=true,bzd=true,bze=true;
long long a[maxn+10],ans[maxn+10],f[maxn+10];
vector<long long>sm[maxn+2<<2|2],tg[maxn+2<<2|2];
unsigned long long ansa;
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
void wrt(unsigned long long x)
{
	if(x<=9)
		putchar(x+'0');
	else
	{
		wrt(x/10);
		putchar(x%10+'0');
	}
	return;
}
void bld(int x,int y,int lt,int rt)
{
	int md=lt+rt>>1;
	if(lt==rt)
	{
		sm[x][y]=tg[x][y]=-inf;
		ps[lt]=x;
		return;
	}
	bld(x<<1,y,lt,md);
	bld(x<<1|1,y,md+1,rt);
	sm[x][y]=max(sm[x<<1][y],sm[x<<1|1][y]);
	return;
}
void ad(int x,int y,int lt,int rt,long long va)
{
	sm[x][y]=max(sm[x][y],va);
	tg[x][y]=max(tg[x][y],va);
	return;
}
void pushdn(int x,int y,int lt,int rt)
{
	int md=lt+rt>>1;
	if(lt==rt)
	{
		tg[x][y]=-inf;
		return;
	}
	if(tg[x][y]!=-inf)
	{
		ad(x<<1,y,lt,md,tg[x][y]);
		ad(x<<1|1,y,md+1,rt,tg[x][y]);
		tg[x][y]=-inf;
	}
	return;
}
void mdf(int p,int z,int lt,int rt,int x,int y,long long va)
{
	int md=lt+rt>>1;
	if(x<=lt&&rt<=y)
	{
		ad(p,z,lt,rt,va);
		return;
	}
	pushdn(p,z,lt,rt);
	if(x<=md)
		mdf(p<<1,z,lt,md,x,y,va);
	else mdf(p<<1|1,z,md+1,rt,x,y,va);
	sm[p][z]=max(sm[p<<1][z],sm[p<<1|1][z]);
	return;
}
void qry(int p,int y,int lt,int rt)
{
	int md=lt+rt>>1;
	pushdn(p,y,lt,rt);
	if(lt==rt)
		return;
	qry(p<<1,y,lt,md);
	qry(p<<1|1,y,md+1,rt);
	return;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int i,j,k,ii;
	n=rd();
	for(i=1;i<=n;++i)
	{
		a[i]=rd();
		f[i]=f[i-1]+a[i];
	}
	q=rd();
	for(i=1;i<=q;++i)
	{
		lt[i]=rd();
		rt[i]=rd();
		if(lt[i]!=rt[i])
			bza=false;
		if(rt[i]>=33)
			bzb=false;
		if(lt[i]>=17||rt[i]<=n-1001)
			bzc=false;
		if(lt[i]<=n>>1)
			bzd=false;
		if(lt[i]<=n>>2)
			bze=false;
	}
	if(bzb)
	{
		for(i=1;i<=n<<2;++i)
		{
			for(j=0;j<=32;++j)
			{
				sm[i].push_back(0);
				tg[i].push_back(0);
			}
		}
		for(i=1;i<=32;++i)
			bld(1,i,1,n);
		for(i=1;i<=n;++i)
			for(j=i;j<=min(n,i+31);++j)
				mdf(1,j-i+1,1,n,i,j,f[j]-f[i-1]);
		for(i=1;i<=32;++i)
			qry(1,i,1,n);
		for(i=1;i<=q;++i)
		{
			for(j=1;j<=n;++j)
			{
				ans[j]=-inf;
				for(k=lt[i];k<=rt[i];++k)
					ans[j]=max(ans[j],sm[ps[j]][k]);
			}
			ansa=0;
			for(j=1;j<=n;++j)
				ansa^=j*ans[j];
			wrt(ansa);
			putchar('\n');
		}
		return 0;
	}
	for(i=1;i<=n<<2;++i)
	{
		for(j=0;j<=n;++j)
		{
			sm[i].push_back(0);
			tg[i].push_back(0);
		}
	}
	for(i=1;i<=n;++i)
		bld(1,i,1,n);
	for(i=1;i<=n;++i)
		for(j=i;j<=n;++j)
			mdf(1,j-i+1,1,n,i,j,f[j]-f[i-1]);
	for(i=1;i<=n;++i)
		qry(1,i,1,n);
	for(i=1;i<=q;++i)
	{
		for(j=1;j<=n;++j)
		{
			ans[j]=-inf;
			for(k=lt[i];k<=rt[i];++k)
				ans[j]=max(ans[j],sm[ps[j]][k]);
		}
		ansa=0;
		for(j=1;j<=n;++j)
			ansa^=j*ans[j];
		wrt(ansa);
		putchar('\n');
	}
	return 0;
}
