#include<bits/stdc++.h>
typedef long long LL;

LL rd(){
    LL c=getchar(),r=0;bool f=false;
    while(c<'0'||c>'9')f=f||c=='-',c=getchar();
    while(c>='0'&&c<='9'){
		r=r*10+c-'0';
		c=getchar();
    }
    return f?-r:r;
}
namespace solve{
	const LL MAXN=1e5+10,MAXM=1e18+10;
	LL N,M;
	struct candy{
		LL v,n;
		bool operator<(const candy& b)const{
			LL q=((n==2)?(v):(v<<1));
			LL w=((b.n==2)?(b.v):(b.v<<1));
			return q==w?n<b.n:q<w;
		}
	};
	std::vector<candy> HA;
	void solve(){
		LL ans=0,hm=0;
		N=rd(),M=rd();
		for(int i=1;i<=N;i++){
			LL x=rd(),y=rd();
			HA.push_back({x  ,1});
			HA.push_back({x+y,2});
		}
		std::sort(HA.begin(),HA.end());
		for(int i=0;i<HA.size();i++){
			if(HA[i].n==1){
				if(M>=HA[i].v){
					ans++,M-=HA[i].v;
					hm=std::max(hm,HA[i].v);
				}
			}else{
				if(i>=1&&HA[i-1].n==1&&HA[i-1].v*2==HA[i].v){
					if(M>=HA[i-1].v)ans+=M/HA[i-1].v,M%=HA[i-1].v;
				}else{
					if(M>=HA[i].v)ans+=(M/HA[i].v)*2,M%=HA[i].v;
					if(M+hm>=HA[i].v)ans++,M=M+hm-HA[i].v,hm=0;
				}
			}
		}
		std::cout<<ans;
	}
}
int main(){
	freopen("candy.in","r",stdin);
#ifndef LOCAL_TEST_
	freopen("candy.out","w",stdout);
#endif
	solve::solve();
}
