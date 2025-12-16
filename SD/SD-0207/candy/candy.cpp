#include<bits/stdc++.h>
using namespace std;
const long long mod1=998244353;
const long long mod2=1000000007;
const long long inf=0x3f3f3f3f3f3f3f3f;
long long n,m;
long long sum,qwq;
long long a[100011];
long long ans;

void init();
void domemset();
long long read();
void write(long long x);

bool cmp(long long x,long long y)
{
	return x<y;
}

void fun()
{
	domemset();
	n=read();m=read();
//	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		a[i]=read();long long x=read();
//		long long x;cin>>a[i]>>x;
		if(a[i]+x<sum)
			sum=a[i]+x,qwq=inf;
		if(a[i]+x==sum)
			qwq=min(qwq,a[i]);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		a[i]+=a[i-1];
//	for(int i=1;i<=n;i++)
//		cout<<a[i]<<" ";
//	cout<<endl;
	for(int i=0;i<=n;i++)
	{
		long long tmp=(m-a[i])/sum*2;
		if((m-a[i])%sum>=qwq)
			tmp++;
//		cout<<i<<" "<<tmp<<endl;
		ans=max(ans,i+tmp);
	}
	write(ans);
	return ;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	srand(time(NULL));
	init();
//	t=read();
//	for(int i=1;i<=t;i++)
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
	sum=qwq=inf;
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
