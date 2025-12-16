#include<bits/stdc++.h>
//因为爱，所以坚持
using namespace std;
#define int long long
const int mod = 998244353;

struct node{
	int xi,yi,zi;
}b[5050];
int c,T,n,m,a[5050],ans,plan[5050],plans[5050],mx,f[10050];

bool cmp(node x,node y){
	if(x.yi!=y.yi) return x.yi > y.yi;
	return x.xi > y.xi;
}
void dfss(int step){
	if(step > n){
		int res = 0,w = 0;
		for(int i = 1;i <= n;++i){
			if(plans[i] == 1) res+=a[i],w+=plan[i];
		}
		if(w <= m) mx = max(mx,res);
		return ;
	}
	plans[step] = 1;
	dfss(step+1);
	plans[step] = 0;
	dfss(step+1);
}
bool ok(){
	for(int i = 1;i <= n;++i) b[i] = (node){a[i],a[i]*2/plan[i],plan[i]};
	sort(b+1,b+n+1,cmp);
	int ans1 = 0,w = 0;
	for(int i = 1;i <= n;++i){
		if(w+b[i].zi <= m){
			ans1+=b[i].xi;
			w+=b[i].zi;
		}
	}
	if(n <= 5){
		mx = 0;
		dfss(1);
		if(ans1 == mx) return true;
		return false;
	}
	else{
		for(int i = 1;i <= m;++i) f[i] = 0;
		for(int i = 1;i <= n;++i){
			for(int j = m;j >= 1;--j){
				if(plan[i] <= j) f[j] = max(f[j],f[j-plan[i]]+a[i]);
			}
		}
		if(ans1 == f[m]) return true;
		return false;
	}
}
void dfs(int step){
	if(step > n){
		if(ok()) ++ans;
		return ;
	}
	plan[step] = 2;
	dfs(step+1);
	plan[step] = 1;
	dfs(step+1);
}
inline int rd(){
	int x = 0,f = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x*10+c-'0';
		c = getchar();
	}
	return x*f;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = rd(),T = rd();
	while(T--){
		n = rd(),m = rd();
		for(int i = 1;i <= n;++i) a[i] = rd();
		if(m == 2*n-1){
			ans = 1;
			for(int i = 1;i <= n;++i) ans = (ans*2)%mod;
			printf("%lld\n",ans);
			continue;
		}
		if(m == 2*n-2){
			ans = 1;
			for(int i = 1;i <= n;++i) ans = (ans*2)%mod;
			sort(a+1,a+n+1);
			int tans = a[1],fans = a[2];
			if(tans > fans/2 && tans != fans) --ans;
			printf("%lld\n",ans);
			continue;
		}
		if(n <= 10){
			ans = 0;
			dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		ans = 1;
		for(int i = 1;i <= n;++i) ans = (ans*2)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
