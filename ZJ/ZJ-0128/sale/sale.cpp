#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int N=5e3+5;
const int mod=998244353;
int a[N];
struct Candy{
	int a,w;
}candy[N*2];

bool cmp_candy(Candy a,Candy b){
	if(1ll*a.a*b.w!=1ll*b.a*a.w) return 1ll*a.a*b.w > b.a*a.w;
	return a.w>b.w;
}

long long dp[N*2];
long long tmp[N*2];
int cnt[N*2];

long long qpow(long long a,long long b){
	long long ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		long long ans=0;
		for(int i=0;i<n;i++){
			scanf("%d",a+i);
			candy[i*2]=(Candy){a[i],1};
			candy[i*2+1]=(Candy){a[i],2};
		}
		sort(candy,candy+n*2,cmp_candy);
		cnt[n*2]=0;
		for(int i=n*2-1;i>=0;i--){
			cnt[i]=cnt[i+1];
			if(candy[i].w==1) cnt[i]++;
		}
		dp[0]=1;
		for(int i=0;i<2*n;i++){
//			cerr<<candy[i].a<<" "<<candy[i].w<<"\n";
			if(candy[i].w==2){
				for(int j=1;j<=m;j++){
					dp[j]+=mod-dp[j-1];
					dp[j]%=mod;
				}
				for(int j=0;j<=m;j++) tmp[j]=dp[j];
				for(int j=0;j<i;j++){
					if(candy[j].a<candy[i].a){
						for(int k=1;k<=m;k++) tmp[k]=(tmp[k]+mod-tmp[k-1])%mod;
					}
				}
//				cerr<<"+ "<<dp[m-1]<<" "<<tmp[m-1]<<"\n";
				ans+=(dp[m-1]-tmp[m-1]+mod)*qpow(2,cnt[i+1])%mod;
				for(int j=m;j>=0;j--){
					if(j>=1) dp[j]=dp[j-1];
					else dp[j]=0;
				}
				for(int j=m;j>=1;j--){
					dp[j]+=dp[j-1];
				}
			}
			else{
				for(int j=m;j>=1;j--){
					dp[j]+=dp[j-1];
					dp[j]%=mod;
				}
			}
//			cerr<<"dp: ";
//			for(int j=0;j<=m;j++) cerr<<dp[j]<<" ";
//			cerr<<"\n";
			
		}
		ans=qpow(2,n)+mod-ans;
		ans%=mod;
		printf("%lld\n",ans);
	}
	
	return 0;
}
