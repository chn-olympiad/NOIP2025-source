#include "bits/stdc++.h"
#define f(i ,m ,n ,x) for (int i = (m) ; i <= (n) ; i += (x))

template < typename T > inline void Read ( T &x ) {
	x = 0 ;
	bool flag (0) ; char ch = getchar () ;
	while (!isdigit (ch)) {
		flag = ch == '-' ;
		ch = getchar () ;
	} while (isdigit (ch)) {
		x = (x << 1) + (x << 3) + (ch ^ 48) ;
		ch = getchar () ; 
	} flag ? x = -x : 0 ;
} template < typename T ,typename ...Args >
inline void Read ( T &x ,Args &...tmp ) <% Read (x) ,Read (tmp...) ;%>

const int N = 19 ;
int t ,n ,m ,dp[N][1 << N] ,g[1 << N] ,siz[N] ,lim ;
std :: vector < int > son[N] ;

inline void Dfs (int cur) {
	siz[cur] = 1 ;
	for (auto nex : son[cur]) {
		Dfs (nex) ;
		//if (nex == 5) puts ("ok") ;
		//if (nex == 5) std :: cerr << ((1 << n + 1) - 1) << '\n' ;
		f (i ,1 ,lim ,1) {
			//if (nex == 5) std :: cerr << i << '\n' ;
			//if (__builtin_popcount (i) > siz[nex]) continue ;
			//if (nex == 5 && i == 2) std :: cerr << "okok "<< dp[nex][2] << '\n' ;
			f (j ,1 ,lim ,1) {
				//if (__builtin_popcount (j) > siz[cur]) continue ;
				//if (nex == 5 && i == 2) std :: cerr << "lzk " << dp[nex][2] << '\n' ;
				//if (nex == 5 && i == 2 && j == 1)std :: cerr << "ok " << dp[cur][1] << '\n' ;
				g[i | j] = std :: max (g[i | j] ,dp[cur][j] + dp[nex][i]) ;
			} //if (nex == 5) std :: cerr << "ok" << g[3] << '\n' ;
		} f (i ,1 ,lim ,1) dp[cur][i] = g[i] ;
		siz[cur] += siz[nex] ;
		memset (g ,0 ,sizeof g) ;
		//if (cur == 2) std :: cout << nex << ' ' << dp[nex][4] << '\n' ;
	} 
	//if (cur == 2) std :: cerr << dp[cur][7] << '\n' ;
	f (i ,1 ,lim ,1) g[i] = dp[cur][i] ;
	f (i ,1 ,lim ,1) f (j ,0 ,n ,1) 
		dp[cur][i | (1 << j)] = std :: max (dp[cur][i | (1 << j)] ,g[i]) ;
	f (i ,1 ,lim ,1) f (j ,0 ,n ,1) {
		if (! (i & (1 << j))) <% dp[cur][i] += j ; break ;%>
	}
} ; 

int main (void) {
	int t ; Read (t) ; while (t--) {
		int n ,m ; Read (n ,m) ; f (i ,1 ,n ,1) son[i].clear () ;
		//std :: cerr << (1 << n + 1) - 1 << '\n' ; 
		lim = (1 << n + 1) - 1 ;
		f (i ,2 ,n ,1) {
			int p ; Read (p) ;
			son[p].emplace_back (i) ;
		} Dfs (1) ;
		//std :: cerr << dp[2][7] << ' ' << dp[5][2] << '\n' ;
		int max = 0 ; f (i ,1 ,lim ,1) 
			max = std :: max (max ,dp[1][i]) ;
		std :: cout << max << '\n' ;
	}
	return 0 ;
}
