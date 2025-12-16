#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e3+9,MOD=998244353;
LL T,n,m,a[N],p[N],ap[N],dp[N][N*2];
LL ksm(LL x){
	LL a=2,s=1;
	while(x){
		if(x%2)s*=a;
		s%=MOD;
		a*=a;a%=MOD;
		x/=2;
	}
	return s;
}
LL ksmm(LL x){
	LL a=2,s=1;
	while(x){
		if(x%2)s*=a;
		a*=a;
		x/=2;
	}
	return s;
}
struct node{
	LL b,y;
};
node bz[N];
bool cmp(node x,node z){
	if(x.b==z.b)return x.y>z.y;
	return x.b>z.b;
}
LL R(){
	LL mm=m,sum=0;
	for(int i=1;i<=n;i++){
		bz[i].b=a[i];
		if(p[i]==1){
			bz[i].b=a[i]*2;
		}
		bz[i].y=p[i];
	}
	sort(bz+1,bz+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(mm>=bz[i].y){
			mm-=bz[i].y;
			if(bz[i].y==1)sum+=bz[i].b/2;
			else sum+=bz[i].b;
		}
	}
	return sum;
}
LL X(){
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			dp[i][j]=dp[i-1][j];
			if(j>=p[i])dp[i][j]=max(dp[i][j],dp[i-1][j-p[i]]+a[i]);
		}
	}
	LL sum=0;
	for(int i=1;i<=m;i++){
		sum=max(sum,dp[n][i]);
	}
	return sum;
}
bool cmp1(LL x,LL z){
	return x>z;
}
void solve(){
	scanf("%lld%lld",&n,&m);
	LL ans=0;
	bool A=1;LL mx=0,mi=0x3f3f3f3f;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
//		mx=max(mx,a[i]);
//		mi=min(mi,a[i]);
		if(i>1&&a[i]!=a[i-1])A=0;
	}
	if(A==1||m==2*n-1){
		ans=ksm(n)%MOD;
		printf("%lld\n",ans);
		return ;
	}
	if(m==2){
		LL anss=ksm(n);
		sort(a+1,a+n+1,cmp1);
		for(int i=2;i<=n;i++){
			if(a[i]*2<=a[1])break;
			anss--;
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]<a[1]){
					anss+=MOD;
					anss-=ksm(n-j);
					anss%=MOD;
				}
				
			}
		}
		printf("%lld\n",anss);
		return ;
	}
	LL nn=ksmm(n);
	for(int i=0;i<nn;i++){
		LL t=i;
		for(int j=1;j<=n;j++){
			if(t%2)p[j]=2;
			else p[j]=1;
			t/=2;
			//printf("%lld ",p[j]);
		}
		//printf("\n%lld %lld %lld\n",i,R(),X());
		if(R()==X()){
			ans++;
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	LL _;
	scanf("%lld%lld",&_,&T);
	while(T--){
		solve();
	}
	return 0;
}
