#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef __int128 i128;
const int N=6000;
const int mod=998244353;
i64 a[N];
struct work{
	i64 yj;
	i64 xjb;
	i64 w;
};
bool cmp(work x,work y){
	if(x.xjb==y.xjb)return x.yj>y.yj;
	return x.xjb>y.xjb;
}
i64 dp[N];
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,T;
	cin>>c>>T;
	if(c<=5){
		vector<work> wk;
		while(T--){
			int n,m;cin>>n>>m;
			i64 ans=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];a[i]*=2;
			}
			for(int i=0;i<(1<<n);i++){
				wk.clear();
				for(int j=0;j<n;j++){
					if((i>>j)&1){
						wk.push_back(work{a[j+1],a[j+1]/2,2});
					}
					else{
						wk.push_back(work{a[j+1],a[j+1],1});
					}
				}
				for(int j=0;j<=m;j++)dp[j]=0;
				for(work x:wk){
					for(int j=m;j>=x.w;j--){
						dp[j]=max(dp[j],dp[j-x.w]+x.yj);
					}
				}
				sort(wk.begin(),wk.end(),cmp);
				int mr=m;
				i64 sum=0;
				for(work x:wk){
					if(mr>=x.w){
						sum+=x.yj;
						mr-=x.w;
					}
				}
				if(dp[m]<=sum)ans++;
			}
			cout<<ans<<'\n';
		}
	}
	else if(c==16){
		vector<work> wk;
		while(T--){
			int n,m;cin>>n>>m;
			i64 ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%mod;
			for(int i=1;i<=n;i++){
				cin>>a[i];a[i]*=2;
			}
			wk.clear();
			for(int j=1;j<=n;j++){
				wk.push_back(work{a[j],a[j]/2,2});
			}
			for(int j=0;j<=m;j++)dp[j]=0;
			for(work x:wk){
				for(int j=m;j>=x.w;j--){
					dp[j]=max(dp[j],dp[j-x.w]+x.yj);
				}
			}
			sort(wk.begin(),wk.end(),cmp);
			int mr=m;
			i64 sum=0;
			for(work x:wk){
				if(mr>=x.w){
					sum+=x.yj;
					mr-=x.w;
				}
			}
			if(dp[m]<=sum)(ans=ans+1)%mod;
			cout<<ans<<'\n';
		}
		
	} 
	
	
	return 0;
}

