#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,T,n,m,a[5005],dp[5005],w[5005];
struct node{
	int num,val,used,id;
	bool operator<(const node &w)const{return num==w.num?(val==w.val?id<w.id:val>w.val):num>w.num;}
}b[5005]; 
const int mod=998244353;
int pow_fast(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		b>>=1,a=(a*a)%mod;
	}
	return ans;
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=0;i<n;i++) scanf("%lld",&a[i]);
	bool pd=true;
	for(int i=1;i<n;i++) pd&=(a[i]==a[i-1]);
	if(pd){
		printf("%lld\n",pow_fast(2,n));
		return;
	}
	if(n<=15){
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++){
				if((i>>j)&1)
					w[j]=2;
				else 
					w[j]=1;
			} 
			for(int j=0;j<=m;j++) dp[j]=0;
			for(int j=0;j<n;j++)
				for(int k=m;k>=w[j];k--) 
					dp[k]=max(dp[k],dp[k-w[j]]+a[j]);
			for(int j=0;j<n;j++) b[j].num=(w[j]==1?2:1)*a[j],b[j].val=a[j],b[j].used=w[j],b[j].id=j;
			sort(b,b+n);
			for(int j=0,sum=m;j<n;j++){
				if(sum>=b[j].used){
					sum-=b[j].used;
					dp[m]-=b[j].val;
				}
				else continue;
			}
			if(dp[m]==0) ans++,ans%=mod;
		} 
		printf("%lld\n",ans);
		return;
	}
	printf("%lld\n",pow_fast(2,n));
}
signed main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}
