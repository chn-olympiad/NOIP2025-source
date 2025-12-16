#include <cstdio>
#include <algorithm>
using namespace std;
const long long mod=998244353;
const int N=5010;
long long pow2[N];
long long mul[2*N],inv[2*N];
long long a[N];
long long C(int n,int k)
{
	if(n<k || k<0) return 0;
	return mul[n]*inv[k]%mod*inv[n-k]%mod;
}
long long quick_pow(long long a,long long b,long long mod)
{
	if(b==0) return 1;
	long long tmp=quick_pow(a,b>>1,mod);
	tmp=tmp*tmp%mod;
	if(b&1) tmp=tmp*a%mod;
	return tmp;
}
int cmp(long long a,long long b)
{
	return a>b;
}
long long read()
{
	char c=getchar();
	long long f=1;
	while(c<'0' || c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	long long num=0;
	while(c>='0' && c<='9')
	{
		num=num*10+c-'0';
		c=getchar();
	}
	return num*f;
}
void print(long long ans)
{
	if(ans==0) return ;
	print(ans/10);
	putchar(ans%10+'0');
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow2[0]=1;
	for(int i=1;i<=5000;i++)
	{
		pow2[i]=pow2[i-1]*2%mod;
	}
	mul[0]=1;inv[0]=1;
	for(int i=1;i<=10000;i++)
	{
		mul[i]=mul[i-1]*i%mod;
		inv[i]=quick_pow(mul[i],mod-2,mod);
	}
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		sort(a+1,a+1+n,cmp);
		long long ans=pow2[n];
		int j=1,k=1;
		for(int i=2;i<=n;i++)
		{
			while(j<=n && a[j]>=2*a[i]) j++;
			while(k<=n && a[k]>a[i]) k++;
//			k=i-1;
			int right=n;
			for(int pos=k-1;pos>=j;pos--)
			{
				while(right>=i && a[right]+a[i]<a[pos]) right--;
				int tmpn=i-2;
				int tmpk=m-2-pos+1;
				long long minus=C(tmpn,tmpk)*pow2[n-right]%mod;
				ans=(ans-minus+mod)%mod;
			}
		}
		if(ans==0) putchar('0');
		else print(ans);
		putchar('\n');
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
