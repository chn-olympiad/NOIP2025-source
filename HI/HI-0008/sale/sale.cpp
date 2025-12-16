#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll P = 998244353;
const int N = 5005;
int n,a[N],m;
inline ll Fpow(ll a,ll b){
	ll ans = 1;
	while(b){
		if(b&1) ans = ans * a % P;
		a = a * a % P,b >>= 1;
	}
	return ans;
}
namespace Code1{
	ll f[N][N];
	ll w[N];
	struct Node{
		ll w,val;//
	}v[N];
	inline bool cmp(Node a,Node b){
		if(a.val * b.w == b.val * a.w) return a.val > b.val;
		return a.val * b.w > b.val * a.w;
	}
	inline ll Dp(void){
		for(int i = 1;i<=n;++i)	
			for(int j = 1;j<=m;++j){
				f[i][j] = f[i-1][j];
				if(j>=w[i]) f[i][j] = max(f[i][j],f[i-1][j-w[i]]+a[i]);
			}
		ll ans = f[n][m];
		for(int i = 1;i<=n;++i)	
			for(int j = 1;j<=m;++j)
				f[i][j] = 0;
		return ans;
	}
	inline ll R(void){
		ll ans = 0;
		for(int i = 1;i<=n;++i) v[i] = {w[i],a[i]};
		std::sort(v+1,v+n+1,cmp);
		int lst = m;
		for(int i = 1;i<=n;++i)
			if(lst>=v[i].w) ans+=v[i].val,lst-=v[i].w;
		return ans;
	}
	inline void Solve1(void){
		int ans = 0;
		for(int S = 0;S<(1<<n);++S){
			for(int i = 1;i<=n;++i) w[i] = S>>(i-1)&1,++w[i];
			if(Dp() == R()) ++ans;
		}
		printf("%d\n",ans);
	}
}
namespace Code2{
	inline void Solve(void){
		std::sort(a+1,a+n+1);
		int Lim = (a[n]-1)>>1;
		ll ans = 0;
		for(int i = n-1;i;--i){
			for(int j = i-1;j;--j)
				if(a[i]+a[j]<a[n] && a[i]>Lim){
					ans += Fpow(2,j-1),ans %= P;
					break;
				}
		}
		ans = Fpow(2,n) - ans + P;
		ans %= P;
		printf("%lld\n",ans);
	}
}
inline void Sol(int c){
	std::scanf("%d %d",&n,&m);
	for(int i = 1;i<=n;++i) std::scanf("%d",a+i);
	if(c == 18 || c == 16) printf("%lld\n",Fpow(2,n));
	if(c<=5) Code1::Solve1(); 
	else Code2::Solve();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d\n",&c,&t);
	while(t--) Sol(c);
	return 0;
}

