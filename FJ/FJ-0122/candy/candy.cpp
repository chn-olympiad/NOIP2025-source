#include<iostream>
#include<cmath>
#include<algorithm>
const int N=100010;
int n;
long long m,sum,ans,minn=2000000010,x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cin>>n>>m;
	for(int i=1;i<=n;i++){
		std::cin>>x[i]>>y[i];
		minn=std::min(minn,x[i]+y[i]);
	}
	std::sort(x+1,x+n+1);
	for(int i=0;i<=n;i++){
		sum+=x[i];
		ans=std::max(ans,(((m-sum)/minn)<<1)+i);
	}
	std::cout<<ans;
	return 0;
}
