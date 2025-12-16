#include<iostream>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
const int N=5e3+7;
const ll mod=998244353; 
int C,T;
int n,m,a[N]; ll ans;
struct candy{
	int x,y,id;
	bool operator<(const candy &other) const{
		if(1.0f*x/y!=1.0f*other.x/other.y) return 1.0f*x/y>1.0f*other.x/other.y;
		if(x!=other.x) return x>other.x;
		return id<other.id;
	}
};
candy b[N];
void check(int z){
	ll res1,res2; res1=res2=0; int usem=0;
	for(int i=1;i<=n;i++) b[i]=(candy){a[i],((z>>(i-1))&1)+1,i};
	sort(b+1,b+n+1);
//	for(int i=1;i<=n;i++) printf("%d %d %d\n",b[i].x,b[i].y,b[i].id);
//	printf("\n");
	for(int i=1;i<=n;i++) 
		if(usem+b[i].y<=m) res1+=b[i].x,usem+=b[i].y;
	ll dp[2*N]; memset(dp,-0x3f,sizeof(dp)); dp[0]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=b[i].y;j--)
			dp[j]=max(dp[j],dp[j-b[i].y]+b[i].x);
	for(int j=1;j<=m;j++) res2=max(res2,dp[j]);
	if(res1==res2) ans++; 
//	printf("%d %d\n",res1,res2);
}
ll powx(ll x,int y){
	ll r=1,w=x;
	while(y){
		if(y&1) r=(r*w)%mod;
		w=(w*w)%mod;
		y>>=1;
	} 
	return r;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	scanf("%d%d",&C,&T);
//	if(C<=5){
		while(T--){
			ans=0;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			sort(a+1,a+n+1);
//			for(int i=1;i<=n;i++) printf("%d ",a[i]); printf("\n");
			if(C>5){
				for(int i=n-1;i>=1;i--){
					int j=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
					if(j>i||2*a[i]<=a[n]) break;
//					printf("%d %d %d\n",i,j,a[i]+a[j]-a[n]);
					ans=(ans+powx(2,j))%mod;
//					printf("%lld\n",ans);
				}
				ans=(powx(2,n)-ans+mod)%mod;
			}
			else{
				for(int i=0;i<(1<<n);i++) check(i);
			}
			printf("%lld\n",ans);
		}
//	}
}
// 9:49 20pts 
//12:46 ~20pts 
/*
再见了，OI
140pts 遗憾离场 
*/ 
/*
7 1 
5 2
314776864 314776864 569094884 254318020 284547442
*/ 
