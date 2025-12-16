#include<algorithm>
#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
int n;
long long m,a[5005];
const long long mod=998244353;
long long poww(long long a,long long b){
	if(b==0ll)return 1ll;
	if(b==1ll)return a%mod;
	long long k=poww(a,b/2ll);
	if(b%2ll==1ll)return k*k%mod*a%mod;
	else return k*k%mod;
}
int f[5005];
bool cmp(int asdf,int fdas){
	double x,y;
	x=a[asdf]*1.0/f[asdf];
	y=a[fdas]*1.0/f[fdas];
	if(x==y&&a[asdf]==a[fdas])return asdf<fdas;
	if(x==y)return a[asdf]>a[fdas];
	return x>y; 
}
long long cnt;
long long dp[100005];
void pd(){
	long long maxx=0,ans=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=f[i];j--){
			dp[j]=max(dp[j],dp[j-f[i]]+a[i]);
			maxx=max(maxx,dp[j]);
		}
	}
	int sum[5005];
	for(int i=1;i<=n;i++){
		sum[i]=i;
	}
	sort(sum+1,sum+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=f[sum[i]]){
			m=m-f[sum[i]];
			ans=ans+a[sum[i]];
		}
	}
	if(ans==maxx)cnt++;
}
void dfs(int k){
	if(k>n){
		pd();
		return;
	}
	f[k]=1;
	dfs(k+1);
	f[k]=2;
	dfs(k+1);
}
void slove(){
	scanf("%d %lld",&n,&m);
	bool f=true;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		if(a[i]!=a[1])f=false;
	}
	if(f){
		printf("%lld\n",poww(2,n));
		return;
	}
	for(int i=0;i<=m;i++){
		dp[i]=0;
	}
	cnt=0; 
	dfs(1);
	printf("%lld",cnt);
}
int main(){
//	freopen("sale6.in","r",stdin);
//    freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++){
		slove();
	}
	return 0;
}

