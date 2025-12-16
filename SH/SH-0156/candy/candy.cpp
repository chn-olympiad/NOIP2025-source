#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<vector>
constexpr int N = 1e5+7;
int n,m;
using ll = long long;
struct Candy{
	ll x,y;
	bool operator <(const Candy&B)const{
		return x<B.x;
	}
}arr[N]; 
ll bst_2=1e10;
int bst_2_id;
void quick(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
}
int main(){
	quick();
	std::freopen("candy.in","r",stdin);
	std::freopen("candy.out","w",stdout);
	std::cin>>n>>m;
	for(int i=1;i<=n;++i)std::cin>>arr[i].x>>arr[i].y;
	for(int i=1;i<=n;++i){
		ll cost_2 = arr[i].x + arr[i].y;
		if(cost_2<bst_2){
			bst_2 = cost_2;
			bst_2_id = i;
		}
	}
	std::sort(arr+1,arr+1+n); 
	ll ans = (m/bst_2)*2,tmp=0;
	for(ll i=1;i<=n;++i){
		tmp+=arr[i].x;
		ans = std::max(ans,(i+((m-tmp)/bst_2)*2));
//		std::cout<<i<<" "<<tmp<<" "<<bst_2<<" reimu "<<std::endl;
	}
	std::cout<<ans<<std::endl;
	return 0;
}

