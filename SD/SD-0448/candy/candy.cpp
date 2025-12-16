#include<bits/stdc++.h>
using lf=double;
using ll=std::ptrdiff_t;
using ull=std::size_t;
using ui=unsigned;
constexpr ll inf=0x3f3f3f3f3f3f3f3fl;
constexpr ll mod=0x3b800001l;
constexpr ll len=1l<<17;
ll a[len][2],pos[len];
auto	dfs(ll x,ll k,ll t,ll n)->ll{
	ll ssr=t;
	for(ll x=0;x<n;x++){
		if(k<a[x][pos[x]^1])
			continue;
		ssr=std::max(ssr,dfs(x+1,k-a[x][pos[x]^=1],t+1,n));
		pos[x]^=1;
	}	return ssr;
}
void	solve2(ll n,ll k){
	std::cout<<dfs(1,k,0,n)<<"\n";
}
void	solve(void){
	ll n,k,ssr=inf;
	std::cin>>n>>k;
	for(ll x=0;x<n;x++)
		std::cin>>a[x][1]>>a[x][0],
		ssr=std::min(ssr,a[x][0]);
	if(n<100)
		return solve2(n,k);
	std::cout<<n/ssr<<"\n";
}
auto	main(void)->signed{
	std::freopen("candy.in","r",stdin);
	std::freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	ll T=1;
//	std::cin>>T;
	"11:29, score=30+4+0+0=34";
	"12:16, score=30+4+0+5=39";
	"12:42, score=30+[4,24]+0+5=[39,59]";
	while(T--)
		solve();
	return 0;
}
