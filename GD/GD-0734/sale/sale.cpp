#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,tmp,used,dp[10010],mx,ans;
const int mod=998244353;
struct goods{
	int a,w,r,id;
}g[5010],in[5010];
bool cmp(const goods& a,const goods& b){
	if(a.r!=b.r) return a.r>b.r;
	if(a.a!=b.a) return a.a>b.a;
	return a.id<b.id;
}
int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1) res*=a,res%=mod;
		a*=a,a%=mod;
		b>>=1;
	}
	return res;
}
void solve(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&in[i].a);
		in[i].a*=2;
		in[i].id=i;
	}
	if(m==2*n-1){
		printf("%lld\n",qp(2,n));
		return;
	}
	for(int st=0;st<(1<<n);st++){
		copy(in+1,in+1+n,g+1);
		tmp=st;
		for(int j=n;j>=1;j--)
			g[j].w=(tmp&1)+1,
			tmp>>=1;
		for(int j=1;j<=n;j++) g[j].r=g[j].a/g[j].w;
//		printf("before sort:\n");
//		for(int j=1;j<=n;j++) printf("%3lld ",g[j].a);printf("\n");
//		for(int j=1;j<=n;j++) printf("%3lld ",g[j].w);printf("\n");
//		for(int j=1;j<=n;j++) printf("%3lld ",g[j].r);printf("\n");
		sort(g+1,g+1+n,cmp);
//		printf("after sort:\n");
		tmp=used=0;
		for(int j=1;j<=n;j++){
			if(used+g[j].w>m) continue;
//			printf("used=%lld\tg[j].w=%lld\tg[j].a=%lld\tm=%lld\n",used,g[j].w,g[j].a,m);
			used+=g[j].w;
			tmp+=g[j].a;
		}
		fill(dp,dp+1+m,0);
		for(int i=1;i<=n;i++)
			for(int j=m;j>=g[i].w;j--)
				dp[j]=max(dp[j],dp[j-g[i].w]+g[i].a);
		mx=0;
		for(int i=0;i<=m;i++) mx=max(mx,dp[i]);
		ans+=(tmp>=mx);
		ans%=mod;
			
//		if(tmp<mx){
//		printf("---------------------------------------------------->");
//		for(int j=1;j<=n;j++) printf("%3lld ",g[j].a);printf("\n");
//		for(int j=1;j<=n;j++) printf("%3lld ",g[j].w);printf("\n");
//		for(int j=1;j<=n;j++) printf("%3lld ",g[j].r);printf("\n");
//			printf("st=%lld\ttmp=%lld\tmx=%lld\t",st,tmp/2,mx/2);
//			for(int j=n-1;j>=0;j--) printf("%d",(st>>j)&1);
//			printf("\n");
//			printf("\n");
//		}
	}
	printf("%lld\n",ans);
}
signed main(){
//	printf("sizeof(g) is %.6lf Mb\n",sizeof(g)/1024.0/1024.0);
//	printf("sizeof(in) is %.6lf Mb\n",sizeof(in)/1024.0/1024.0);
//	printf("sizeof(dp) is %.6lf Mb\n",sizeof(dp)/1024.0/1024.0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) solve();
	return 0;
}
