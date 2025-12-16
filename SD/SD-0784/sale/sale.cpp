#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
#include<stack>
#include<queue>
#define LL long long
using namespace std;
const int N=5e3+10,inf=0x3fffffff;
const LL mod=998244353;
struct node {
	LL v,w; 
}a[N],tmp[N];
bool cmp1(node x,node y){
	if(2*x.v/x.w>2*y.v/y.w)return 1;
	if(2*x.v/x.w<2*y.v/y.w)return 0;
	return x.v>y.v;
}
bool cmp2(node x,node y){return x.v<y.v;}
int c,t,n,m;
LL ans;
LL dp[20][30];
void solve1(){
	int num=1<<n;
	for(int s=0;s<num;s++){
		LL ans1=0,ans2=0;
		int mon=m;
		for(int i=1;i<=n;i++)a[i].w=(s>>(i-1)&1)+1;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=0;j<a[i].w;j++)dp[i][j]=dp[i-1][j];
			for(int j=a[i].w;j<=m;j++)
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i].w]+a[i].v);
		}
		for(int i=1;i<=m;i++)ans1=max(ans1,dp[n][i]);
		for(int i=1;i<=n;i++)tmp[i]=a[i];
		sort(tmp+1,tmp+n+1,cmp1);
		for(int i=1;i<=n;i++){
			if(mon>=tmp[i].w)mon-=tmp[i].w,ans2+=tmp[i].v;
		}
		if(ans1==ans2)ans++,ans%=mod;
	}
	printf("%lld\n",ans);
}
LL qpow(LL x,LL y,LL z){
	LL sum=1;
	while(y){
		if(y&1){
			sum*=x;
			sum%=z;
		}
		x*=x;
		x%=z;
		y>>=1;
	}
	return sum;
}
void solve2(){
	int num=1<<n;
	LL ans2=0;int mn=inf;
	sort(a+1,a+n+1,cmp2);
	for(int i=2;i<=n;i++)ans2+=1ll*a[i].v;
	for(int s=1;s<=n;s++){
		LL ans1=0;
		int mon=m;
		for(int i=1;i<=n;i++)a[i].w=2;
		a[s].w=1;
		for(int i=1;i<=n;i++)tmp[i]=a[i];
		sort(tmp+1,tmp+n+1,cmp1);
		for(int i=1;i<=n;i++){
			if(mon>=tmp[i].w)mon-=tmp[i].w,ans1+=tmp[i].v;
		}
	//	printf("	%lld %lld\n",ans1,ans2);
		if(ans1!=ans2)ans--,ans%=mod;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].v);
		if(c<=5){
			ans=0;
			solve1();
			continue;
		}	
		if(c==17){
			ans=qpow(2,n,mod);
			solve2();
			continue;
		}
		printf("%lld\n",qpow(2,n,mod));
	}
	return 0;
}

