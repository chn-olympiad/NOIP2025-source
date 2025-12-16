#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
const int mod=998244353;
const int N=10010;
int n,m,s,l,a[N],fac[N],invfac[N],ans,P2[N];
int id,Q;
inline int read()
{
	char x=getchar();
	int ans=0;
	while(x<'0'||x>'9')
		x=getchar();
	while(x>='0'&&x<='9')
	{
		ans=(ans<<1)+(ans<<3)+(x^48);
		x=getchar();
	}
	return ans;
}
int qpow(int x,int k)
{
	int ans=1;
	while(k)
	{
		if(k&1)
			ans=(ll)ans*x%mod;
		x=(ll)x*x%mod;
		k>>=1;
	}
	return ans;
}
int C(int n,int m)
{
	if(m>n||m<0||n<0)
		return 0;
//	cout<<n<<" "<<m<<endl;
//	cout<<(ll)fac[n]*invfac[m]%mod*invfac[n-m]%mod<<endl;
	return (ll)fac[n]*invfac[m]%mod*invfac[n-m]%mod;
}
void add(int &x,int y)
{
	x+=y;
	x=(x>=mod?x-mod:x);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=invfac[0]=1;
	P2[0]=1;
	for(int i=1;i<=10000;i++)
	{
		fac[i]=(ll)fac[i-1]*i%mod;
		invfac[i]=qpow(fac[i],mod-2);
		P2[i]=(P2[i-1]<<1)%mod;
	}
	id=read(),Q=read();
	for(;Q;Q--)
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		sort(a+1,a+1+n);
		int p=1;
		ans=0;
		int lst=1;
		for(int i=1;i<=n;i++)
		{
			while(1)
			{
				if(a[p]*2>a[i])
					break;
				p++;
			}
			if(a[i]!=a[i-1])
				lst=i;
			
			int num=lst-p;
			int X=m-1-(n-i);
			int qwq=(ll)(C(num+n-lst,X)-C(n-lst,X)+mod)%mod;
			add(ans,qwq);
//			cout<<"I "<<i<<" "<<qwq<<endl;
			
			int A=p;
			for(int D=p-1;D>=1;D--)
			{
				while(a[A]+a[D]<a[i])
					A++;
				A--;
				int len1=D-1,len2=A-p+1,len3=i-A-1,len4=n-i;
				int len5=len3+len4;
				int X=m-1-(n-i);
				int qwq=(ll)(C(len2+len5,X)-C(len5,X)+mod)%mod*P2[len1]%mod;
				add(ans,qwq);
				A++;
			}
		}
//		cout<<ans<<endl;
		printf("%d\n",(qpow(2,n)-ans+mod)%mod);
	}
}
