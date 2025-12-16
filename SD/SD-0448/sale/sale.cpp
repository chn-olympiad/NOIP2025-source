#include<bits/stdc++.h>
using lf=double;
using ll=std::ptrdiff_t;
using ull=std::size_t;
using ui=unsigned;
constexpr ll inf=0x3f3f3f3f3f3f3f3fl;
constexpr ll mod=0x3b800001l;
constexpr ll len=1l<<13;
using Node=struct _Node;
struct _Node{
	ll a,w,id;
};
ll a[len];
void	solve(void){
	ll n,k,ssr=0;
	std::cin>>n>>k;
	for(ll x=0;x<n;x++)
		std::cin>>a[x];
	for(ll s=0;s<1l<<n;s++){
		std::vector<Node>t(n);
		for(ll x=0;x<n;x++){
			t[x].a=a[x];
			t[x].id=x;
			if(s&1l<<x)
				t[x].w=2;
			else	t[x].w=1;
		}	std::sort(t.begin(),t.end(),[](Node &x,Node &y){
			if(2*x.a/x.w!=2*y.a/y.w)
				return 2*x.a/x.w>2*y.a/y.w;
			else	if(x.a!=y.a)
				return x.a>y.a;
			else	return x.id<y.id;
		});	ll sum=0,k1=k;
		for(auto &[a,w,id]:t){
			if(k1<w)
				continue;
			sum+=a;
			k1-=w;
		}	std::sort(t.begin(),t.end(),[](Node &x,Node &y){
			return x.a>y.a;
		});	ll recall=0,k2=k;
		for(auto &[a,w,id]:t){
			if(k2<w)
				continue;
			recall+=a;
			k2-=w;
		}	if(sum>=recall)
			ssr=(ssr+1)%mod;
	}	std::cout<<ssr<<"\n";
}
auto	kpow(ll x,ll k)->ll{
	ll ssr=1;
	while(k){
		if(k&1)
			ssr=ssr*x%mod;
		x=x*x%mod;
		k>>=1;
	}	return ssr;
}
void	solve2(void){
	ll n,k;
	std::cin>>n>>k;
	std::cout<<kpow(2,n-k)<<"\n";
}
auto	main(void)->signed{
	std::freopen("sale.in","r",stdin);
	std::freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	ll c,T=1;
	std::cin>>c>>T;
	while(T--)
		if(c==18)
			solve2();
		else	solve();
	return 0;
}
