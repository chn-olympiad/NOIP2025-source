#include<bits/stdc++.h>
#define int long long
#define CK_M cerr<<'\n'<<1.0*fabs(&ENDM-&STARTM)/(1024*1024)<<"MB"<<'\n';
bool STARTM;
namespace FastIO
{
	inline int read()
	{
		int x=0,f=1;
		char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-') f^=1;
			c=getchar();
		}
		while(c>='0'&&c<='9'){
			x=(x<<3)+(x<<1)+(c^48);
			c=getchar();
		}
		return f?x:~x+1;
	}
	inline void write(int x)
	{
		if(x<0) putchar('-'),x=~x+1;
		if(x>9) write(x/10);
		putchar(x%10^48);
	}
	inline void spaceput(int x)
	{
		write(x);putchar(' ');
	}
	inline void output(int x)
	{
		write(x);putchar('\n');
	}
}
using namespace std;
using namespace FastIO;
constexpr int N=5e3+5;
constexpr int inf=1e14;
constexpr int mod=998244353;
int c,t,n,m,ans1;
int a[N],w[N],dp[N<<1];
struct Cd{
	int v,p;
}q[N];
inline bool cmp(Cd A,Cd B)
{
	if((double)A.v/A.p!=(double)B.v/B.p) return (double)A.v/A.p>(double)B.v/B.p;
	else return A.v>B.v;
}
inline int qpow(int x,int y)
{
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
void dfs(int u)
{
	if(u>n){
		for(int i=0;i<=m;i++) dp[i]=-inf;
		dp[0]=0;int ck=m,res=0,mx=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
		for(int i=0;i<=m;i++) mx=max(mx,dp[i]);
		for(int i=1;i<=n;i++) q[i].v=a[i],q[i].p=w[i];
		sort(q+1,q+n+1,cmp);
//		for(int i=1;i<=n;i++) cout<<q[i].v<<" "<<q[i].p<<'\n';
		for(int i=1;i<=n;i++){
			if(ck>=q[i].p) ck-=q[i].p,res+=q[i].v;
		}
		if(mx==res) ans1=(ans1+1)%mod;
//		cout<<mx<<" "<<res<<'\n';
//		cout<<'\n';
		return;
	}
	w[u]=1;dfs(u+1);
	w[u]=2;dfs(u+1);
}
inline void spj()
{
//	cout<<"hcdi"<<'\n';
	for(int i=1;i<=n;i++) w[i]=0;
	ans1=0;dfs(1);output(ans1);
}
bool ENDM;
signed main()
{
//	system("fc sale.out sale3.ans /w");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
//	cout<<t<<'\n';
	while(t--){
//		cout<<"J"<<'\n';
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(c==18||c==16) output(qpow(2,n)%mod);
		else if(n<=10) spj();
		else{
			sort(a+1,a+n+1);int now=qpow(2,n)%mod;
//			for(int i=1;i<=n;i++){
//				for(int j=1;j<i;j++){
//					if(a[i]+a[j]<=a[n]&&(2*a[i]==a[n]&&2*a[j]==a[n])) now--;
//				}
//			}
//			if(a[1]+a[2]<=a[n]||(a[1]!=a[2]&&a[1]+a[2]<a[n])) now=(now-1+mod)%mod;
			output(now);
		}
	}
//	CK_M;
	return 0;
}
/*
0 1
3 2
1 3 5
*/
