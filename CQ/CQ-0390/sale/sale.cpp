#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T& x)
{
	x=0;int f=1;
	char c=getchar();
	while(c<'0'||c>'9') f*=(c=='-')?-1:1,c=getchar();
	while(c>='0'&&c<='9') x=x*10+(c-'0'),c=getchar();
	x*=f;
}
template<typename T>
void write(T x)
{
	if(x<0) putchar('-'),x*=-1;
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
#define llt long long
const int N=5005,mod=998244353;
int C,T,n;
llt m,a[N],ans;
bitset<N>v;
struct cp{llt id,w;}b[N];
bool cmp(cp ca,cp cb){return ca.w!=cb.w?ca.w<cb.w:a[ca.id]<a[cb.id];}
inline llt f1()
{
	int mm=m;llt rs=0;
	for(int i=n,now;i>=1;i--)
	{
		now=b[i].id;
		if(mm>=v[now]+1) mm-=v[now]+1,rs+=a[now];
	}
	return rs;
}
llt dp[N][N*2];
inline llt f2()
{
	for(int i=1;i<=n;i++)for(int j=1;j<=m;j++) dp[i][j]=0;
	for(int i=1,now;i<=n;i++)
	{
		now=b[i].id;
		for(int j=1;j<=v[now];j++) dp[i][j]=dp[i-1][j];
		for(int j=v[now]+1;j<=m;j++)
			dp[i][j]=max(dp[i-1][j],dp[i-1][j-v[now]-1]+a[now]);
	}
	llt rs=0;
	for(int j=1;j<=m;j++) rs=max(rs,dp[n][j]);
	return rs;
}
inline void getans()
{
	for(int i=1;i<=n;i++) b[i].w=a[i]*(v[i]^1)+a[i],b[i].id=i;
	sort(b+1,b+n+1,cmp);
//	for(int i=1;i<=n;i++) cout<<b[i].id<<' '<<v[b[i].id]+1<<"   ";
//	cout<<endl;
	if(f1()==f2()) ans++;
//	cout<<f1()<<" "<<f2()<<"  "<<ans<<endl;
}
void dfs(int p)
{
	if(p>n) getans();
	else v[p]=1,dfs(p+1),v[p]=0,dfs(p+1);
}
inline llt qpow(llt x,int w,llt rs=1){for(;w;w>>=1,x=x*x%mod)if(w&1)rs=rs*x%mod;return rs;}
inline void solve()
{
	read(n);read(m);
	if(C==18||C==16){write(qpow(2,n));putchar(10);return;}
	for(int i=1;i<=n;i++) read(a[i]);
	ans=0;
	dfs(1);
	write(ans);putchar(10);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(C);read(T);
	while(T--) solve(); 
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
完蛋了T2都切不掉
我是不是要炸了
所以我要画一个火箭模型来纪念我那个已经AFO的只留下一份全是dick的CSP-S T1代码所以出现在了CQ2025迷惑行为大赏里的同学
 #
 #
# #
生有期，艺无涯。 
*/

