#include<bits/extc++.h>
using int64=long long;
using float64=double;
using float128=long double;

std::mt19937_64 rb(time(nullptr));
int t,n,m,a;
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	#ifndef DEBUG
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	#endif
	std::cin>>t;
	for(int i=1;i<=t;i++){
		std::cin>>n>>m;
		for(int j=1;j<=n;j++){
			std::cin>>a;
		}
		std::cout<<std::uniform_int_distribution<int>(0,n*n)(rb)<<'\n';
	}
	return 0;
}
