#include<bits/stdc++.h>
namespace sol {
	using namespace std;
	int n,m;
	constexpr int maxn=5e3+7;
	int a[maxn];
	struct Candy {
		int w,idx;
	} candy[maxn];
	bool cmp2(const Candy&lhs,const Candy&rhs) {
		return lhs.w<rhs.w;
	}
	typedef long long ll;
	typedef unsigned long long ull;
	constexpr ll mod=998244353;
	ll qpow(ll base,ll expo) {
		ll ans=1;
		for(base%=mod; expo; expo>>=1) {
			if(expo&1)(ans*=base)%=mod;
			(base*=base)%=mod;
		}
		return ans;
	}
	int main() {
		int c,t;
		for(scanf("%d%d",&c,&t); t; --t) {
			scanf("%d%d",&n,&m);
			for(int i=1; i<=n; ++i)
				scanf("%d",a+i);
			if(m+1==2*n)
				printf("%lld\n",qpow(2,n));
			else if(m==2) {
				sort(a+1,a+n+1);
				ll offset=0;
				bool flag=false;
				int pos0=0;
				for(int i=1; i<n; ++i)
					if(a[i]>a[n]/2) {
						(offset+=mod-1)%=mod;
						if(!flag) {
							pos0=i;
							flag=true;
						}
					}
				if(flag&&pos0<=n-1) {
					for(int r=n-1,l=1; l<n-1; ++l) {
						while(r>=max(l+1,pos0)&&a[l]>=a[n]-a[r])
							--r;
						if(r<max(l+1,pos0))break;
						else (offset+=mod-((r-max(l,pos0-1))*1ll*qpow(2,l-1)%mod))%=mod;
					}
				}
				printf("%lld\n",(qpow(2,n)+offset)%mod);
			} else {
				for(ull i=0; i<(1ull<<n); ++i) {
					for(int j=0; j<n; ++j) {
						candy[j].idx=j+1;
						candy[j].w=((i&(1<<j))?a[i]:2*a[i]);
					}
					sort(candy+1,candy+n+1,cmp2);
				}
			}
		}
		return 0;
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	return sol::main();
}