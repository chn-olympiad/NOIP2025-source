#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<algorithm>
#define N 100005
#define int long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rf(i,r,l) for(int i=r;i>=l;i--)
using namespace std;
int C,T,n,m,a[N],b[N],c[N],ans;const int mod=998244353;bool vis[N];
bool cmp(int x,int y){return b[x]>b[y];}
bool ck(int s)
{
	return 1;
}
int fp(int a,int n,int mod)
{
	int ans=1;
	while(n)
	{
		ans=ans*a%mod;
		a=a*a%mod;
		n>>=1;
	}
	return ans;
}
int read(){
	int sum=0;bool f=0;char c=getchar();
	for(;c<48||c>57;c=getchar())if(c==45)f=1;
	for(;c>=48&&c<=57;c=getchar())sum=sum*10+(c&15);
	return f?-sum:sum;
}
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	C=read();T=read();
	while(T--)
	{
		n=read();m=read();ans=0;
		fo(i,1,n)a[i]=read();
		if(n<=20)
		{
			int mm=1<<n;
			for(int s=0;s<mm;s++)
				if(ck(s))
					ans++;
			ans%=mod;
		}
		else ans=fp(2,n,mod);
		printf("%lld",ans);
		if(T)printf("\n");
	}
	return 0;
}
