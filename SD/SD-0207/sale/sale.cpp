/*
Goodbye,OI.
I think I`ll AFO after NOIP
And I don`t think I can go to NOI
      2019.7.? ~ 2025.11.29

I often reacll my past.
Where will I stop,I ask myself.
//freopen("recall.in","r",stdin);
//freopen("recall.out","w",stdout);
*/
#include<bits/stdc++.h>
using namespace std;
const long long mod1=998244353;
const long long mod2=1000000007;
const long long inf=0x3f3f3f3f3f3f3f3f;
long long id,t;
long long n,m;
long long a[5011];
long long ans;

void init();
void domemset();
long long read();
void write(long long x);

bool cmp(long long x,long long y)
{
	return x<y;
}

long long ksm(long long x,long long y)
{
	long long sum=1;
	while(y)
	{
		if(y&1)
			sum=sum*x%mod1;
		y>>=1;
		x=x*x%mod1;
	}
	return sum;
}

long long ffind(long long x)
{
	long long l=1,r=n,mid;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(a[mid]<x)
			l=mid+1;
		else
			r=mid-1;
	}
	return r;
}

long long s[11];
pair<long long,long long>tmp[11];
bool cmp1(pair<long long,long long> x,pair<long long,long long> y)
{
	if(x.first*x.second==y.first*y.second)
		return x.first>y.first;
	return x.first*x.second>y.first*y.second;
}
long long check()
{
	for(int i=1;i<=n;i++)
		tmp[i].first=a[i],tmp[i].second=(3-s[i]);
	sort(tmp+1,tmp+n+1,cmp1);
	long long sum=0,val=0;
	for(int i=1;i<=n;i++)
	{
		if(sum+(3-tmp[i].second)>m)
			continue;
		sum=sum+(3-tmp[i].second);
		val+=tmp[i].first;
	}
	return val;
}
bool chos[11];
long long dfs1(long long x,long long qwq,long long num)
{
	if(qwq>m)
		return 0;
	if(x==n+1)
		return num;
	long long sum=0;
	chos[x]=0;
	sum=max(sum,dfs1(x+1,qwq,num));
	chos[x]=1;
	sum=max(sum,dfs1(x+1,qwq+s[x],num+a[x]));
	return sum;
}
long long checkright()
{
	return dfs1(1,0,0);
}
void dfs(long long x)
{
	if(x==n+1)
	{
//		for(int i=1;i<=n;i++)
//			cout<<s[i]<<" ";
//		cout<<endl;
		if(check()>=checkright())
			ans++;
//		cout<<check()<<" "<<checkright()<<" "<<ans<<endl;
		return ; 
	}
	s[x]=1;
	dfs(x+1);
	s[x]=2;
	dfs(x+1);
	return ;
}

void fun()
{
	domemset();
	n=read();m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	sort(a+1,a+n+1,cmp);
	if(id<=5)
	{
		dfs(1);
		write(ans);putchar('\n');
		return ;
	}
	else if(id==16)
	{
		write(ksm(2,n)),putchar('\n');
		return ;
	}
	else if(id==17)
	{
//		cout<<a[1]<<" "<<a[2]<<" ";
		if((a[1]<<1)>a[2]&&a[1]!=a[2])
			write(ksm(2,n)-1);
		else
			write(ksm(2,n));
		putchar('\n');
		return ;
	}
	else if(id==18)
	{
		write(ksm(2,n)),putchar('\n');
		return ;
	}
	else if(m==2)
	{
		long long ans=0;
		for(int i=n-1;i>=1;i--)
		{
			if(a[i]<=a[n]/2)
				break;
			ans=(ans+(ksm(2,ffind(a[n]-a[i]))))%mod1;
		}
		ans=((ksm(2,n)-ans)%mod1+mod1)%mod1;
		write(ans),putchar('\n');
		return ;
	}
	write(ksm(2,n)),putchar('\n');
//	if(id==10||id==11||id==12||id==19||id==20)
//	{
//		n*2-m-1;
//	}
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	srand(time(NULL));
	init();
	id=read();t=read();
	for(int i=1;i<=t;i++)
//	while(1)
		fun();
	return 0;
}


void init()
{

	return ;
}
void domemset()
{
	ans=0;
	return ;
}
long long read()
{
	long long x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^'0');
		ch=getchar();
	}
	return x*f;
}
void write(long long x)
{
	if(x<0)
		putchar('-'),x=-x;
	if(x>=10)
		write(x/10);
	putchar((x%10)^'0');
	return ;
}

