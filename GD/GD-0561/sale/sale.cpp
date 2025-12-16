#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int in() {
	static int a,f;
	static char c;
	c=getchar();
	a=0,f=1;
	for(; !isdigit(c); c=getchar())if(c=='-')f=-1;
	for(; isdigit(c); c=getchar())a=(a<<1)+(a<<3)+c-'0';
	return a*f;
}
const int mod=998244353,N=6000;
int c,t,n,m;
int a[N],po2[N];
inline bool cmp(int x,int y) {
	return x>y;
}
void init() {
	n=in();
	m=in();
	for(int i=1; i<=n; i++)a[i]=in();
	sort(a+1,a+n+1,cmp);
	return ;
}
inline void sps16() {
	printf("%lld\n",po2[n]);
	return ;
}
inline void sps17() {
	static int ans;
	ans=po2[n];
	if(a[n]*2>a[n-1]&&a[n]<a[n-1])ans--;
	ans=(ans+mod)%mod;
	printf("%lld\n",ans);
	return ;
}
inline void sps2() { //wrong
	static int ans;
	ans=po2[n];
	for(int i=2; a[i]*2>a[1]; i++) {
		for(int j=i+1; j<=n; j++)
			if(a[i]+a[j]<a[1])ans-=po2[j-1];
	}
	printf("%lld\n",ans);
}
bool b[14];
struct cd {
	bool b;
	int er,xb;
	bool operator < (const cd &a) {
		return a.xb<xb;
	}
} tmp[14];
int dp[14][30],ans;
void work() {
	int a1=0;
	for(int i=1; i<=n; i++) {
		tmp[i].er=a[i];
		tmp[i].xb=a[i];
		tmp[i].b=b[i];
		if(!tmp[i].b)tmp[i].xb*=2;//b=0->1lst b=1->2lst
	}
	sort(tmp+1,tmp+n+1);
	int cnt=0;
	for(int i=1; cnt<=m&&i<=n; i++)if(cnt+1+tmp[i].b<=m)cnt+=1+tmp[i].b,a1+=tmp[i].er;
	memset(dp,0,sizeof(dp));
	for(int i=1; i<=n; i++) {
		for(int j=1; j<=m; j++) {
			dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
			if(j>=tmp[i].b+1)dp[i][j]=max(dp[i-1][j-tmp[i].b-1]+tmp[i].er,dp[i][j]);
		}
	}
//	printf("%d %d ",dp[n][m],a1);
//	for(int i=1;i<=n;i++)printf("%d ",b[i]);
//		printf("\n");
	if(dp[n][m]==a1){
		ans++;
	}
}
void dfs(int now=1) {
	if(now==n){
		b[now]=0;work();
		b[now]=1;work();
	}
	else {
		b[now]=0;
		dfs(now+1);
		b[now]=1;
		dfs(now+1);
	}
	if(now==1) {
		printf("%lld\n",ans);
		ans=0;
	}
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=in(),t=in();
	po2[0]=1;
	for(int i=1; i<=5010; i++) {
		po2[i]=po2[i-1]<<1;
		if(po2[i]>mod)po2[i]%=mod;
	}
	while(t--) {
		init();
		if(c==16) {
			sps16();
		} else if(c==17) {
			sps17();
		} else if((7<=c&&c<=9)||(14<=c&&c<=15)) {
			sps2();
		} else if(c<=5) {
			dfs();
		}else if(c==18){
			sps16();
		}
	}
	return 0;
}
