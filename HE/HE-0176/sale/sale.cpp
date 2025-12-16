//t2
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,mod=998244553;
int n,m,T,c;
struct candy{
	int w,legacy,id;
}a[N];
bool cmp1(candy c1,candy c2){
	double f1=c1.legacy/c1.w,f2=c2.legacy/c2.w;
	if(f1!=f2) return f1>f2;
	if(c1.legacy!=c2.legacy) return c1.legacy>c2.legacy;
	return c1.id<c2.id;
}
ll ans,maxsum;
void init(){
	ans=0;
	
}
candy v[N],nv[N];
void pt(candy v1[]){
	for(int i=1;i<=n;i++){
		printf("%d(%d) ",v1[i].w,v1[i].legacy);
	}
	cout<<'\n';
}
ll getsum(){
	ll sum=0;
	for(int i=1;i<=n;i++) nv[i]=v[i];
	sort(nv+1,nv+n+1,cmp1);
	ll m2=m;
	for(int i=1;i<=n;i++){
		if(m2>=nv[i].w) sum+=nv[i].legacy,m2-=nv[i].w;
		if(m2<=0) break; 
	}
//	pt(nv);
	return sum;
}
ll dp[N];
bool check(ll sum){
	ll mx=0;
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j-v[i].w>=0;j--){
			dp[j]=max(dp[j],dp[j-v[i].w]+v[i].legacy);
			mx=max(mx,dp[j]);
			
		}
	}
//	printf("max==%lld\n",mx);
//	for(int i=1;i<=n;i++) printf("%lld ",dp[i]);
	
//	cout<<'\n';
	return mx==sum;
}
void dfs(int u){
	
	if(u>=n){
//		printf("u:%d\n",u);pt(v);
		ll sum=getsum();
//		printf("sum==%lld\n",sum);
		if(!check(sum)) return;
		ans=(ans+1)%mod;
		
		
		return;
	}
	
	v[u+1].w=1;
	dfs(u+1);
	v[u+1].w=2;
	dfs(u+1);
}
void worksmallsmall(){
	dfs(0);
	
	cout<<ans%mod<<'\n';
}
ll pow(ll x,ll y){
	ll ret=1;
	while(y){
		if(y&1) ret=ret*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ret;
}
void workA(){
	
	cout<<pow(2,n)<<endl;
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		
		init();
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>a[i].legacy;
			v[i].legacy=a[i].legacy;
			a[i].id=v[i].id=i;
//			if(i>=1&&a[i-1].legacy!=a[i].legacy) A=0;
		}
		if(c==18) workA();
		else worksmallsmall();
//		printf("--------------------------------------------------\n");
	}
	
	return 0;
} 
