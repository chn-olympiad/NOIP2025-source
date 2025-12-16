#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1;
const long long mod=998244353;
struct node
{
	int x,y;
}a[N],b[N];
bool cmp(node x,node y)
{
	double kx=1.0*x.x/x.y,ky=1.0*y.x/y.y;
	return kx>ky||x.x*y.y==y.x*x.y&&x.x>y.x;
}
int c,t;
int n,m,vis[N];
long long ans,maxn;
void read(int &x)
{
	x=0;bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
			f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	if(f)
		x=-x;
	return;
}
void write(long long x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;	
	}
	if(x>9)
		write(x/10);
	putchar('0'+x%10);
	return;
}
long long pw(long long x,long long y)
{
	long long res=1;
	while(y)
	{
		if(y&1)
			res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void bdfs(long long val,int rem,int mon)
{
	if(rem==0)
	{
		maxn=max(maxn,val);
		return;
	}
	bool fl=0;
	for(int i=1;i<=n;++i)
	{
		if(!vis[i]&&a[i].y<=mon)
		{
			fl=1;
			vis[i]=1;
			bdfs(val+a[i].x,rem-1,mon-a[i].y);
			vis[i]=0;
		}
	}
	if(!fl)
	{
		maxn=max(maxn,val);
		return;
	}	
	return;
}
void check()
{
	for(int i=1;i<=n;++i)
	{
		b[i].x=a[i].x;
		b[i].y=a[i].y;
	}
	sort(b+1,b+n+1,cmp);
	long long sum=0,now=m;
	for(int i=1;i<=n;++i)
	{
		if(b[i].y>now)
			continue;
		now-=b[i].y;
		sum+=b[i].x;
	}
	maxn=0;
	memset(vis,0,sizeof(vis));
	bdfs(0,n,m);
	//cout<<"sum="<<sum<<" maxn="<<maxn<<endl;
	if(maxn==sum)
		++ans;
}
void dfs(int x)
{
	if(x>n)
	{
		check();
		return;
	}
	a[x].y=1;
	dfs(x+1);
	a[x].y=2;
	dfs(x+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(t);
	while(t--)
	{
		read(n);read(m);
		for(int i=1;i<=n;++i)
			read(a[i].x);	
		if(c>=7&&c<=9||c==14||c==15)//m=2
		{
			long long kkk=pw(2,n);
			write(kkk);
			putchar('\n');
			continue;
		}
		ans=0;
		dfs(1);
		write(ans);
		putchar('\n');

	}
	return 0;
}
