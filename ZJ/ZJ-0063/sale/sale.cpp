#include<bits/stdc++.h>
namespace Hoks
{
	#define ls (p<<1)
	#define rs (ls|1)
	#define mid ((l+r)>>1)
	#define int long long
	using namespace std;
	const int N=1e6+10,V=1e6,mod=998244353,INF=3e18;
	int n,m,tot,a[N],b[N],op[N],fac[N],inv[N];
	namespace Fast_IO
	{
		static char buf[1000000],*paa=buf,*pd=buf,ot[1000000];int length=0;
		#define getchar() paa==pd&&(pd=(paa=buf)+fread(buf,1,1000000,stdin),paa==pd)?EOF:*paa++
		inline read()
		{
			char c(getchar());int x(0),t(1);
			while(!isdigit(c)){if(c=='-') t=-t;c=getchar();}
			while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
			return t*x;
		}
		inline void flush(){fwrite(ot,1,length,stdout);length=0;}
		inline void put(char c){if(length>=999998) flush();ot[length++]=c;}
		inline void put(string s){for(char c:s) put(c);}
		inline void print(int x)
		{
			if(x<0) put('-'),x=-x;
			if(x>9) print(x/10);
			put('0'+x%10);
		}
	}using namespace Fast_IO;
	inline int ksm(int x,int y=mod-2,int md=mod)
	{
		int res=1;
		while(y){if(y&1) res=res*x%md;x=x*x%md;y>>=1;}
		return res;
	}
	inline void prework(int nn)
	{
		for(int i=op[0]=fac[0]=1;i<=nn;i++) fac[i]=fac[i-1]*i%mod,op[i]=op[i-1]*2%mod;
		inv[nn]=ksm(fac[nn]);
		for(int i=nn-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
	}
	inline int C(int n,int m)
	{
		if(n<0||m<0||n-m<0) return 0;
		return fac[n]*inv[m]%mod*inv[n-m]%mod;
	}
	inline void solve()
	{
		n=read();m=read();int ans=0;
		for(int i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+1+n);a[n+1]=INF;
//		if(tot==100){cout<<n<<" "<<m<<endl;for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;}
		for(int i=1,cur=1;i<=n;i++)
		{
			while(a[cur]<=a[i]/2) cur++;
			b[i]=cur-1;
		}
		for(int i=1;i<=n;i++)
		{
			int x=i-b[i]-1,y=n-i;
			for(int p=x,cur=1;p>=1;p--)
			{
				int w=C(x-p+y,m-2-y);if(a[i-x+p-1]==a[i]) continue;
//				cout<<i<<" "<<x<<" "<<y<<" "<<m<<" "<<p<<" "<<w<<endl;
				if(!w) continue;
				while(a[cur]+a[i-x+p-1]<a[i]) cur++;
//				cout<<w<<" "<<x<<" "<<y<<" "<<p<<" "<<cur<<endl;
				ans=(ans+w*op[cur-1])%mod;
			}
		}print((op[n]-ans+mod)%mod);put('\n');
	}
	inline void main()
	{
//		system("fc sale11.ans sale.out");
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);

//		freopen("sale2.ans","r",stdin);
//		for(int i=1;i<=1000;i++) a[i]=read();
//		freopen("sale.out","r",stdin);
//		for(int i=1;i<=1000;i++) if(a[i]!=read()) cout<<i<<endl;
		int T=1;prework(V);
		read();
		T=read();
		while(T--) solve();
		genshin:;flush();
	} 
}
signed main()
{
	Hoks::main();
	return 0;
}
