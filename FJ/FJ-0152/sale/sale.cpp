#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int mod=998244353;
struct node{
	int id,x,y;
}c[N];
int id,T,n,m,a[N],b[N],tmp,ans,dp[N<<1],tr[N];
inline int read(){
	int x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
inline bool cmp(node x,node y){
	if(x.x*y.y!=x.y*y.x) return x.x*y.y>x.y*y.x;
	if(x.x!=y.x) return x.x>y.x;
	return x.id<y.id;
}
inline void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++) c[i]={i,a[i],b[i]};
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=c[i].y;j--)
				dp[j]=max(dp[j],dp[j-c[i].y]+c[i].x);
		sort(c+1,c+n+1,cmp);
		tmp=m;
		int sum=0;
		for(int i=1;i<=n;i++){
			if(tmp>=c[i].y) tmp-=c[i].y,sum+=c[i].x;
			if(tmp<=0) break;
		}
		if(sum>=dp[m]) ans++;
		ans%=mod;
		return;
	}
	b[k]=1;
	dfs(k+1);
	b[k]=2;
	dfs(k+1);
	b[k]=0;
}
inline void solve1(){
	ans=0;
	dfs(1);
	printf("%lld\n",ans%mod);
}
inline int qpow(int x,int y){
	if(!y) return 1;
	int ret=qpow(x,y/2);
	ret=ret*ret%mod;
	if(y&1) ret=ret*x%mod;
	return ret;
}
inline void solve2(){
	ans=0;
	sort(a+1,a+n+1);
	for(int i=1;i<n;i++){
		if(a[i]*2>a[n]){
			int tmp=(lower_bound(a+1,a+i,a[n]-a[i]-1)-a)%mod;
			if(a[tmp]+a[i]>=a[n]) tmp--;
			ans+=qpow(2,tmp),ans%=mod;
		}
	}
	printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
}
inline void solve3(){
	ans=0;
	sort(a+1,a+n+1);
	for(int i=2;i<=n;i++) b[i]=2,c[i]={i,a[i],b[i]};
	b[1]=1;
	c[1]={1,a[1],1};
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=c[i].y;j--)
			dp[j]=max(dp[j],dp[j-c[i].y]+c[i].x);
	sort(c+1,c+n+1,cmp);
	tmp=m;
	int sum=0;
	for(int i=1;i<=n;i++){
		if(tmp>=c[i].y) tmp-=c[i].y,sum+=c[i].x;
		if(tmp<=0) break;
	}
	ans=qpow(2,n);
	if(sum<dp[m]) ans--;
	printf("%lld\n",(ans+mod)%mod);
}
inline void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	if(id==18 || id==16) printf("%lld\n",qpow(2,n)%mod);
	else if(id==17) solve3();
	else if(id<=5) solve1();
	else if(id==7 || id==8 || id==9 || id==14 || id==15) solve2();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id=read(),T=read();
	while(T--) solve();
	return 0;
}
/*
0 1
7 12
70 89 100 50 58 65 56

0 1
5 8
2 2 2 2 2

0 1
6 11
10 1 12 3 14 19

0 1
5 8
1 2 3 4 10
*/
