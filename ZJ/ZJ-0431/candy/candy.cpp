#include<bits/stdc++.h>
namespace sol {
	typedef long long ll;
	typedef unsigned long long ull;
	using namespace std;
	int n;
	ull m;
	constexpr int maxn=1e5+7;
	struct Candy {
		ull x,y,w;
	} candy[maxn];
	bool cmp1(const Candy&lhs,const Candy&rhs) {
		const ull&l=lhs.x+lhs.y,&r=rhs.x+rhs.y;
		return l==r?lhs.x<rhs.x:l<r;
	}
	bool cmp2(const Candy&lhs,const Candy&rhs) {
		return lhs.x<rhs.x;
	}
	constexpr ull m1=1e4+7;
	ull f1[m1],g1[m1];
	ull xsum[maxn];
	int main() {
		scanf("%d%llu",&n,&m);
		bool A=true;
		ull minw=2e9+7;
		for(int i=1; i<=n; ++i) {
			scanf("%llu%llu",&candy[i].x,&candy[i].y);
			minw=min(minw,candy[i].w=candy[i].x+candy[i].y);
			if(candy[i].x!=candy[i].y)
				A=false;
		}
		if(A) {
			if(m<m1) {
				for(int i=1; i<=n; ++i)
					for(ull j=m; j>=candy[i].x; --j)
						f1[j-candy[i].x]=max(f1[j-candy[i].x],f1[j]+1);
				ull ans=0;
				for(ull i=0; i<=m; ++i)
					ans=max(ans,f1[i]);
				printf("%llu",ans);
			} else goto GeneralSitu;
		} else {
			if(m<m1) {
				for(int i=1; i<=n; ++i) {
					for(ull j=m; j>=candy[i].w; --j)
						f1[j-candy[i].w]=max(f1[j-candy[i].w],f1[j]+2);
					for(ull j=0; j<=m-candy[i].x; ++j)
						f1[j]=max(f1[j],f1[j+candy[i].x]+1);
				}
				ull ans=0;
				for(ull i=0; i<=m; ++i)
					ans=max(ans,f1[i]);
				printf("%llu",ans);
			} else {
GeneralSitu:
				sort(candy+1,candy+n+1,cmp2);
				for(int i=1; i<=n; ++i)
					xsum[i]=xsum[i-1]+candy[i].x;
//				ull cnt=(m>xsum[n]?(m-xsum[n])/minw:0),m1=m-minw*cnt;
//				ull offset=0;
//				for(ull i=0; i<=m1/minw; ++i) {
//					ull pos=lower_bound(xsum,xsum+n+1,m1-i*minw)-xsum;
//					if(pos>n||xsum[pos]>m1-i*minw)
//						--pos;
//					offset=max(offset,pos+2ull*i);
//				}
				ull ans=(m/minw)*2;
				for(ull i=1; i<=n; ++i) {
					if(xsum[i]<=m)
						ans=max(ans,((m-xsum[i])/minw)*2ull+i);
				}
//				printf("%llu",cnt*2+offset);
				printf("%llu",ans);
			}
		}
		return 0;
	}
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	return sol::main();
}