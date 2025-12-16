#include <bits/stdc++.h>
namespace LIXUEAN{
	using std::cin ;
	using std::cout ;
	using std::endl ;
	using std::vector ;
	using std::set ;
	typedef long long ll ;
	#define For(i,s,t)  for(ll i = s;i <= t;++ i)
	#define RFor(i,s,t) for(ll i = s;i >= t;-- i)
	const ll N = 7 + 5,M = 6 + 5 ;
	//Ц»Мо0-(n-1) 
	ll t,n,m,num[N],fa[N],ans ;
	vector<ll> nxt[N] ;
	set<ll> cnt[N] ;
	ll now ;
	void check_dfs(ll p){
		for(auto it : nxt[p])
			check_dfs(it) ;
		cnt[p].insert(num[p]) ;
		For(i,0,n)
			if(cnt[p].find(i) == cnt[p].end())
				{ now += i ; break ; }
		if(fa[p])for(auto it : cnt[p])
			cnt[fa[p]].insert(it) ;
		set<ll>().swap(cnt[p]) ;
		return ;
	}
	void dfs(ll p,ll ed){
		if(p == ed + 1){
			now = 0,check_dfs(1) ;
			if(now > ans)ans = now ;
			return ;
		}
		For(i,0,n - 1)
			num[p] = i,dfs(p + 1,ed) ;
		return ;
	}
	int Main(){
		std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0) ;
		freopen("tree.in","r",stdin),freopen("tree.out","w",stdout) ;
		cin >> t ;
		while(t --){
			cin >> n >> m ;
			For(i,1,n)vector<ll>().swap(nxt[i]) ;
			For(i,2,n)
				cin >> fa[i],nxt[fa[i]].push_back(i) ;
			dfs(1,n) ;
			cout << ans << '\n' ;
		}
		return 0 ;
	}
} ;
int main(){
	LIXUEAN::Main() ;
	return 0 ;
}
