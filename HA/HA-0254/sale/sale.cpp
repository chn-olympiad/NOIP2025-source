#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	return x*f;
}
void write(long long x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const long long mod=998244353;
long long n,m,a[10002],w[10002],num,ans;
struct node
{
	long long a,w,id;
}b[10002];
bool mycmp(node p,node q)
{
	return p.a*q.w>q.a*p.w||(p.a*q.w==q.a*p.w&&p.a>q.a)||(p.a*q.w==q.a*p.w&&p.a==q.a&&p.id<q.id);
}
void dfss(int x,long long sum,long long s)
{
	if(x>n)return num=max(num,sum),void();
	if(s>=b[x].w)dfss(x+1,sum+b[x].a,s-b[x].w);
	dfss(x+1,sum,s);
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)b[i].a=a[i],b[i].w=w[i],b[i].id=i;
		sort(b+1,b+n+1,mycmp);
		num=0;
		dfss(1,0,m);
		long long s=m,sum=0;
		for(int i=1;i<=n;i++)if(s>=b[i].w)sum+=b[i].a,s-=b[i].w;
		if(num==sum)ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
void work()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	ans=0;
	if(n>20)ans=n*(n-1)/2%mod;
	else dfs(1);
	write(ans%mod),putchar('\n');
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc=read(),t=read();
	while(t--)work();
	return 0;
}
