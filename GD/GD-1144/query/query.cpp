#include <bits/stdc++.h>
namespace LIXUEAN{
	using std::cin ;
	using std::cout ;
	using std::endl ;
	using std::deque ;
	typedef long long ll ;
	typedef unsigned long long ull ;
	#define For(i,s,t)  for(ll i = s;i <= t;++ i)
	#define RFor(i,s,t) for(ll i = s;i >= t;-- i)
	const ll N = 5e4 + 5,Q = 1024,oo = 1e18 ;
	ll min(ll a,ll b){ return a < b ? a : b ; }
	ll max(ll a,ll b){ return a > b ? a : b ; }
	ll n,q,l[N],r[N],a[N],sum[N],sumk[N] ;
	void solveR32() ;
	void solve() ;
	int Main(){
		std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0) ;
		freopen("query.in","r",stdin),freopen("query.out","w",stdout) ;
		cin >> n ;
		For(i,1,n)cin >> a[i],sum[i] = sum[i - 1] + a[i] ;
		bool r32 = true ;
		cin >> q ;
		For(i,1,q)cin >> l[i] >> r[i],r32 &= bool(r[i] <= 32) ;
		if(r32)solveR32() ;
		else solve() ;
		return 0 ;
	}
	ll res[N] ;
	void solve(){
		For(k,1,q){
			For(i,1,n)res[i] = -oo ;
			For(i,l[k],r[k]){
				For(o,i,n)sumk[o] = sum[o] - sum[o - i] ;
				deque<ll> q ;
				ll ed = i - 1 ;
				For(o,1,n){
					while(ed < n && ed < o + i - 1){
						++ ed ;
						while(!q.empty() && sumk[q.back()] < sumk[ed])q.pop_back() ;
						q.push_back(ed) ;
					}
					while(!q.empty() && q.front() < o)q.pop_front() ;
					res[o] = max(sumk[q.front()],res[o]) ;
				}
			}
			ull ans = 0 ;
			For(o,1,n)
				if(res[o] > 0)ans ^= o * ull(res[o]) ;
				else ans ^= (ull(LLONG_MAX + res[o]) + (1ULL << 63) + 1) * o ;
			cout << ans << '\n' ;
		}
		return ;
	}
	ll dp[33][N] ;
	void solveR32(){
		For(i,1,min(n,32))For(o,1,n)
			dp[i][o] = -oo ;
		For(i,1,min(n,32)){
			For(o,i,n)sumk[o] = sum[o] - sum[o - i] ;
			deque<ll> q ;
			ll ed = i - 1 ;
			For(o,1,n){
				while(ed < n && ed < o + i - 1){
					++ ed ;
					while(!q.empty() && sumk[q.back()] < sumk[ed])q.pop_back() ;
					q.push_back(ed) ;
				}
				while(!q.empty() && q.front() < o)q.pop_front() ;
				dp[i][o] = sumk[q.front()] ;
			}
		}
		For(i,1,q){
			ull ans = 0 ;
			For(o,1,n){
				ll res = dp[l[i]][o] ;
				For(j,l[i] + 1,r[i])
					res = std::max(res,dp[j][o]) ;
				if(res > 0)ans ^= o * ull(res) ;
				else ans ^= (ull(LLONG_MAX + res) + (1ULL << 63) + 1) * o ;
			}
			cout << ans << '\n' ;
		}
		return ;
	}
} ;
int main(){
	LIXUEAN::Main() ;
	return 0 ;
}
