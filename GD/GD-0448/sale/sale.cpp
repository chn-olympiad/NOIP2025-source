#include<cstdio>
#include<iostream>
#include<algorithm>
//#include<ctime>
//bool Iaminthestart; 
using namespace std;
char *p1,*p2,buf[100000];
#define nc() p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++
unsigned long long read()
{
	unsigned long long x=0;
	char ch=nc();
	for(;ch>57||ch<48;ch=nc());
	for(;ch>47&&ch<58;ch=nc()) x=(x<<3)+(x<<1)+ch-48;
	return x;
}
void write(unsigned long long x)
{
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}
constexpr int mod=998244353;
long long a[50010];
unsigned long long lowbit(unsigned long long x)
{
	return -x&x;
}
unsigned long long ksm(unsigned long long a,int b)
{
	if(b<0) return 1;
	unsigned long long res=1;
	for(;b;b>>=1,a=(a*a)%mod) if(b&1) res=(res*a)%mod;
	return res;
}
bool chick(int wzx,int solx,int soly)
{
	if(a[wzx]==a[soly]+a[solx])
	{
		return 1;
	}
	else if(a[wzx]>a[soly]+a[solx])
	{
		if(a[wzx]/2>=a[solx])
		{
			return 1;
		}
	}
	else
	{
		if(a[wzx]/2<a[solx])
		{
			return 1;
		}
	}
	return 0;
}
int main()
{
//不要注释 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
//不要注释
//	long long start_time=clock();
	int c=read(),T=read();
	while(T--)
	{
		int n=read(),m=read();
		for(int i=0;i<n;++i)
		{
			a[i]=read();
		}
		bool flag=1;
		for(int i=1;i<n;++i)
		{
			if(a[i]!=a[i-1])
			{
				flag=0;
				break;
			}
		}
		if(flag||m==2*n-1)//特殊性质A 
		{
			write(ksm(2,n)),putchar('\n'); 
			continue;
		}
//		if(m==2)//m=2的特殊性质 
//		{
			sort(a,a+n);
			a[n]=0;
			unsigned long long ans=2;
			for(int j=n-2;j>=0;--j)
			{
				if(chick(n-1,j,n))
				{
					ans=(ans+ksm(2,j))%mod;
					continue;
				}
				for(int k=j-1;k>=0;--k)
				{
					if(chick(n-1,j,k))
					{
						ans=(ans+ksm(2,k))%mod;
					}
				}
			}
			if(chick(n-2,n-1,n)) ++ans;
			for(int k=n-3;k>=0;--k)
			{
				if(chick(n-2,n-1,k))
				{
					ans=(ans+ksm(2,k))%mod;
				}
			}
			for(int i=n-3;i>=0;--i)
			{
				if(chick(i,n-1,n-2))
				{
					ans=(ans+ksm(2,i))%mod;
				}
			}
			write(ans),putchar('\n');
//			continue;//不要和后面重复处理了！！！！ 
//		}
//rp++
	}
//	bool Iamintheend;
//	cerr<<"memory:"<<(&Iamintheend)-(&Iaminthestart)<<"MB\n";
//	long long end_time=clock();
//	cerr<<"time:"<<(end_time-start_time)/CLOCKS_PER_SEC<<"ms";
	return 0;
}//7,8,9,14,15
//5*4=20
//20+4=24
