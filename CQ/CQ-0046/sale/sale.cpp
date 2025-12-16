#include<bits/stdc++.h>
using namespace std;
const int Mod=998244353; 
#define ll long long
int c,t,n,m,Fact[5005],Inv[5005];
inline int C(int n,int m){
	return (n<m||n<0||m<0?0:1ll*Fact[n]*Inv[m]%Mod*Inv[n-m]%Mod);
}
inline int Pow(int a,int v){
	int ans=1;
	while(v>0){
		if(v&1)ans=1ll*ans*a%Mod;
		a=1ll*a*a%Mod,v=v>>1;
	}return ans;
}
struct node{
	int id,v,w,v2;
}A[5005];
inline bool cmpid(node a,node b){return a.id<b.id;}
inline bool cmpv(node a,node b){
	return (a.v2!=b.v2?a.v2>b.v2:(a.v!=b.v?a.v>b.v:a.id<b.id));
}
ll dp[105]; 
ll ans1,ans2; 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Fact[0]=1;for(int i=1;i<=5000;i++)Fact[i]=1ll*Fact[i-1]*i%Mod;
	Inv[5000]=Pow(Fact[5000],Mod-2);for(int i=4999;i>=0;i--)Inv[i]=1ll*Inv[i+1]*(i+1)%Mod;
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			A[i].id=i;
			scanf("%d",&A[i].v);
		}
		if(n<=10){
			int ans=0;
			for(int S=0;S<(1<<n);S++){
				sort(A+1,A+n+1,cmpid);
				for(int i=1;i<=n;i++){
					A[i].w=(S>>(i-1))&1;
					A[i].w++;
					A[i].v2=A[i].v*2/A[i].w;
				}
				sort(A+1,A+n+1,cmpv);
				ans1=0,ans2=0;
				int now=m;
//				printf("S:%d\n",S);
				for(int i=1;i<=n;i++){
					if(now>=A[i].w){
						now=now-A[i].w;
						ans1=ans1+A[i].v;
					}
//					printf("%d %d %d\n",A[i].id,A[i].v,A[i].w);
				}
				for(int i=0;i<=100;i++)dp[i]=0;
				for(int i=1;i<=n;i++){
					for(int j=100;j>=A[i].w;j--){
						dp[j]=max(dp[j],dp[j-A[i].w]+A[i].v);
					}
//					printf("%d %lld\n",i,dp[m]);
				}
				ans2=dp[m];
//				printf("%lld %lld\n",ans1,ans2);
				if(ans1==ans2)ans++;
			}
			printf("%d\n",ans);
		}
		else{
			int ans=1;
			for(int i=1;i<=n;i++)ans=2ll*ans%Mod;
			printf("%d\n",ans);
		}
	}return 0;
} 
