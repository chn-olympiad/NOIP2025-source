#include<bits/stdc++.h>
namespace Hoks
{
	#define ls (p<<1)
	#define rs (ls|1)
	#define mid ((l+r)>>1)
	#define int long long
	using namespace std;
	const int N=1e6+10,INF=3e18;
	int n,m,x[N];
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
	inline void solve()
	{
		n=read(),m=read();int mn=INF,ans=0;
		for(int i=1;i<=n;i++) x[i]=read(),mn=min(mn,x[i]+read());
		sort(x+1,x+1+n);for(int i=2;i<=n;i++) x[i]+=x[i-1];
		for(int i=0;i<=n;i++) if(m>=x[i]) ans=max(ans,(m-x[i])/mn*2+i);
		print(ans);put('\n');
	}
	inline void main()
	{
//		system("fc candy.out candy7.ans");
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		int T=1;
//		T=read();
		while(T--) solve();
		genshin:;flush();
	} 
}
signed main()
{
	Hoks::main();
	return 0;
}
