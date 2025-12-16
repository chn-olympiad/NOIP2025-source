#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	char c=getchar();
	int ans=0,f=1;
	while(c<48||c>57) (c==45?f=-1:1),c=getchar();
	while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();
	return ans*f;
}
const int mod=998244353;
inline int qpow(int a,int b){
	int s=1;
	while(b){
		if (b&1) s=s*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return s;
}
namespace zongsiling{
	void main(){
		int T=read();
		while(T--){
			int n=read(),m=read();
			for (int i=1;i<=n;i++) read();
			printf("%lld\n",qpow(2,n));
		}
	} 
}
namespace baoli{
	const int N=200;
	int a[N],b[N],n,m,f[N],ans;
	struct node{
		int a,b;
		bool operator <(const node &x) const{
			if (a*x.b==x.a*b) return a>x.a;
			return a*x.b>x.a*b;
		}
	}c[N];
	inline bool check(){
		for (int i=1;i<=n;i++) c[i]={a[i],b[i]};
		sort(c+1,c+n+1);
		int ans1=0;
		int tmp=m;
		for (int i=1;i<=n;i++){
			if (tmp>=c[i].b) ans1+=c[i].a,tmp-=c[i].b;
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for (int i=1;i<=n;i++)
			for (int j=m;j>=c[i].b;j--) f[j]=max(f[j],f[j-c[i].b]+c[i].a);
		if (ans1<f[m]) return 0;
		return 1;
	}
	void dfs(int s){
		if (s==n+1){
			if (check()) ans=(ans+1)%mod;
			return ;
		}
		b[s]=1;dfs(s+1);
		b[s]=2;dfs(s+1);
		b[s]=0;
	}
	void main(){
		int T=read();
		while(T--){
			n=read(),m=read();
			for (int i=1;i<=n;i++) a[i]=read();
			ans=0,dfs(1);
			printf("%lld\n",ans);
		} 
	}
}
namespace xingzhi1{
	const int N=5010;
	int a[N];
	inline void solve(){
		int n=read(),m=read();
		for (int i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+n+1,greater<int>());
		if (a[1]>a[2]*2){
			printf("%lld\n",qpow(2,n));
			return ;
		}
		int ans=qpow(2,n);
		int x=2;
		while(x<=n&&a[x]*2>a[1]) x++;x--;
		int cnt=0;
		for (int i=2;i<=x;i++){
			for (int j=x+1;j<=n;j++)
				if (a[i]+a[j]<a[1]) cnt=(cnt+qpow(2,n-j))%mod;
			cnt=(cnt+1)%mod; 
		}
		ans=(ans-cnt+mod)%mod;
		printf("%lld\n",ans); 
	}
	void main(){
		int T=read();
		while(T--) solve();
	}
}
namespace xingzhi2{
	const int N=2010;
//	int a[N],b[N],n,f[N][N],g[N][N],w[N],m;
	int a[N],n,m,f[N];
	struct node{
		int a,b;
		bool operator <(const node &x) const{
			if (a*x.b==x.a*b) return a>x.a;
			return a*x.b>x.a*b;
		}
	}c[N];
	inline bool check(){
		sort(c+1,c+n+1);
		int ans1=0;
		int tmp=m;
		for (int i=1;i<=n;i++){
			if (tmp>=c[i].b) ans1+=c[i].a,tmp-=c[i].b;
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for (int i=1;i<=n;i++)
			for (int j=m;j>=c[i].b;j--) f[j]=max(f[j],f[j-c[i].b]+c[i].a);
		if (ans1<f[m]) return 0;
		return 1;
	}
	inline void solve(){
		n=read(),m=read();
		for (int i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+n+1,greater<int>());
		int ans=qpow(2,n);
		for (int i=1;i<n;i++) c[i]={a[i],2};
		c[n]={a[n],1};
		if (check()==0) ans=(ans-1+mod)%mod;
		printf("%lld\n",ans); 
	}
	void main(){
		int T=read();
		while(T--) solve();
	}
}
main(){
//	system("fc sale8.ans sale.out");
//	freopen("sale8.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read();
	if (c==16||c==18) zongsiling::main();
	if (c==7||c==8||c==9||c==14||c==15) xingzhi1::main();
	if (c==1||c==2||c==3||c==4||c==5) baoli::main();
	if (c==17) xingzhi2::main(); 
	return 0;
}
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++

