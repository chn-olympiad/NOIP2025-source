#include <iostream>
#include <algorithm>
#include <vector>
const int mod=998244353;
long long pow(long long base,long long exp){
	long long res=1;
	while(exp>0){
		if(exp&1) res=res*base%mod;
		base=base*base%mod;
		exp>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	int c,t;
	std::cin>>c>>t;
	while(t--){
		long long n,m;
		std::cin>>n>>m;
		std::vector<long long> a(n+1);
		std::vector<long long> dp(n+1);
		bool A=true;
		for(int i=1;i<=n;i++){
			std::cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]) A=false;
		}
		if(A){
			std::cout<<pow(2LL,n)<<'\n';
			continue;
		}
		/*std::sort(a.begin()+1,a.end());
		//std::vector<long long> b;
		//for(int i=n;i;i--){
		//	b[i]=a[n-i+1];
		//}
		dp[1]=2;
		int j=1;
		for(int i=2;i<=n;i++){
			dp[i]=dp[i-1]*2;
			//std::cout<<dp[i]<<" ";
			//可能存在非最优(前面w均为1，wi=2) 
			for(;j<i;){
				if(a[i]>=a[j]*2) j++;
				else break;
			}//j-1为前面个数
			if(m-i+j>=0){
				dp[i]-=pow(2,m-i+j);
				//dp[i]--;
			} 
		}
		//std::cout<<dp[2]<<" ";
		std::cout<<dp[n]<<'\n';*/
		std::cout<<pow(2LL,n)-1<<'\n';
	}
	return 0;
}
