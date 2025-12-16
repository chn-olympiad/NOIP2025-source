#include<bits/stdc++.h>
using ll=std::ptrdiff_t;
using ull=std::size_t;
constexpr ll inf=0x3f3f3f3f3f3f3f3fl;
constexpr ll mod=0x3b800001l;
constexpr ll len=1l<<13;
ll a[len],p[len],ssr[len];
void	solve(void){
	ll n,q;
	std::cin>>n;
	for(ll x=1;x<=n;x++)
		std::cin>>a[x],p[x]=p[x-1]+a[x];
	std::cin>>q;
	while(q--){
		ll l,b;
		ull recall=0;
		std::cin>>l>>b;
		std::fill(ssr,ssr+len,~inf);
		for(ll x=1;x<=n;x++){
			for(ll w=l;w<=b;w++)
			for(ll f=std::max(1l,x-w+1);f<=x;f++){
				ll g=f+w-1;
				ssr[x]=std::max(ssr[x],p[g]-p[f-1]);
			}	recall^=(ull)x*ssr[x];
		}	std::cout<<recall<<"\n";
	}
}
auto	main(void)->signed{
	std::freopen("query.in","r",stdin);
	std::freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	ll T=1;
//	std::cin>>T;
	while(T--)
		solve();
	return 0;
}
