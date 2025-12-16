#include<bits/extc++.h>
using int64=long long;
using float64=double;
using float128=long double;
constexpr int p = 998244353;
int dp[100],n,m,c[100],val[100],t;
struct A{
	long double a,b;
	bool operator<(const A other) const {
		return a<other.a;	
	} 
};
std::vector<A> v;
int dfs(int k){
	if(k==n+1){
			std::fill(dp,dp+m+1,0);
			for(int i=1;i<=n;i++){
				for(int j=m;j>=1;j--){
					if(c[i]==1&&j>=1){
						dp[j]=std::max(dp[j],dp[j-1]+val[i]);	
					}else if(c[i]==2&&j>=2){
						dp[j]=std::max(dp[j],dp[j-2]+val[i]);
					}
				}
			}
			int sth=m;
			int result=0;
			for(int i=0,j=0;i<n&&j<n;){
				if(i==j){
					if(c[i]==1){
						j++;
					}else{
						i++;
					}
				}
				else if(v.at(i).a>v.at(j).b){
					i++;
					if(sth<1)continue;
					sth-=1;
					result+=val[i-1+1];
					
				}else{
					j++;
					if(sth<2)continue;
					sth-=2;
					result+=val[j-1+1];
					
				}
			}
//			std::cout<<dp[m]<<' '<<result<<'\n';
			if (dp[m]!=result){
				return 1;
			}else{
				return 0;
			}
	} 
	int ans=0;
	for(c[k]=1;c[k]<=2;c[k]++){
		ans+=dfs(k+1);
	}
//	std::cout<<"sadadsa\n";
	return ans%p;
}
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	#ifndef DEBUG
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif
	int ccf=0;
	std::cin>>ccf>>t;
	for(int o=1;o<=t;o++){
		std::cin>>n>>m; 
		v.clear();
		for(int i=1;i<=n;i++){
			std::cin>>val[i];
			v.push_back({val[i],val[i]/2});
		}
		std::sort(v.begin(),v.end(),std::less<A>());
		std::cout<<(int(pow(2,n))%p-dfs(1)+p)%p<<'\n';
	}
	
	
	return 0;
}
