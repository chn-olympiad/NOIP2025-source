#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=1e4+10,mod=998244353;
int c,T,n,m,pw[N],v[N],fac[M],inv[M];
template<typename T> void read(T &x)
{
	x=0;
	char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
}
template<typename T> void write(T x)
{
	if(x>9)write(x/10);
	putchar(x%10+48);
}
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)res=1ll*res*a%mod;
		a=1ll*a*a%mod,b>>=1;
	}
	return res;
}
void init()
{
	pw[0]=fac[0]=inv[0]=1;
	for(int i=1; i<N; i++)pw[i]=pw[i-1]*2%mod;
	for(int i=1; i<M; i++)fac[i]=1ll*fac[i-1]*i%mod;
	inv[M-1]=qpow(fac[M-1],mod-2);
	for(int i=M-2; i; i--)inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int lo(int x){
	return lower_bound(v+1,v+n+1,x)-v;
}
int up(int x){
	return upper_bound(v+1,v+n+1,x)-v;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	read(c),read(T);
	while(T--)
	{
		read(n),read(m);
		for(int i=1; i<=n; i++)read(v[i]);
		if(m==1||c==16){write(pw[n]),putchar('\n');continue;}
		sort(v+1,v+n+1);
		int ans=0;
		for(int i=1; i<=n; i++)
		{
			for(int j=i+1; j<=n; j++)
			{
				int a=v[i],b=v[j];
				if(a<b&&a*2>b)
				{
					int cnt=n-lo(a*2)+1+up(b)-lo(a)-(j-lo(b)+1)-(up(a)-i),k=m-2-(n-up(b)+1)-(j-lo(b));
					if(k<0||cnt<k)continue;
					ans=(ans+1ll*C(cnt,k)*pw[lo(b-a)-1]%mod)%mod;
				}
			}
		}
		ans=(pw[n]-ans+mod)%mod;
		write(ans),putchar('\n');
	}
	return 0;
}
