#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
#define ll long long
#define ull unsigned long long
int Lg[N],n,a[N];
ll S[N];
struct STable{
	ll Mn[N][20];
	inline void init(void){
		for(int i = 0;i<=n;++i) Mn[i][0] = S[i];
		for(int j = 1;j<=Lg[n+1];++j)
			for(int i = 0;i+(1<<j)-1<=n;++i)
				Mn[i][j] = min(Mn[i][j-1],Mn[i+(1<<j-1)][j-1]);
	}
	inline ll Ask(int l,int r){
		l = max(l,0);
		int x = Lg[r-l+1];
		return min(Mn[l][x],Mn[r-(1<<x)+1][x]);
	}
}ST;
inline ull Solve(int L,int R){
	ull ans = 0;
	for(int i = 1;i<=n;++i){
		ll now = -1e18;
		for(int r = i;r<=n;++r){
			int LL = r-R+1,LR = r-L+1;
			if(LR<=0) continue;
			if(LL>i) break;
			LR = min(LR,i);
			//printf("%d %d %d\n",i,LL,LR);
			now = std::max(now,S[r] - ST.Ask(LL-1,LR-1));
		}
		//printf("%lld ",now);
		ans ^= 1ull * now * i;
	}
	return ans;
}
struct Block{
	ll Mx[N][20];
	inline void init(int k){
		for(int i = 1;i<=n;++i) 
			if(i>=k)Mx[i][0] = S[i] - S[i-k];
			else Mx[i][0] = -1e18;
		for(int j = 1;j<=Lg[n];++j)
			for(int i = 1;i+(1<<j)-1<=n;++i)
				Mx[i][j] = max(Mx[i][j-1],Mx[i+(1<<j-1)][j-1]);
	}
	inline ll Ask(int l,int r){
		int x = Lg[r-l+1];
		return max(Mx[l][x],Mx[r-(1<<x)+1][x]);
	}
}Blk;
inline ull Solve2(int k){
	Blk.init(k);
	ull ans = 0;
	for(int i = 1;i<=n;++i){
		ll now = Blk.Ask(i,min(i+k-1,n));
		ans ^= 1ull * now * i;
	}
	return ans;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1;i<=n;++i) std::scanf("%d",a+i);
	for(int i = 1;i<=n;++i) S[i] = S[i-1] + a[i];
	for(int i = 2;i<=n+1;++i) Lg[i] = Lg[i>>1] + 1;
	ST.init();
	int q;
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d %d",&l,&r);
		if(l^r) printf("%llu\n",Solve(l,r));
		else printf("%llu\n",Solve2(l));
	}
	return 0;
}

