#include <iostream>
#include <algorithm>

using namespace std;
using lint = long long;
using ull = unsigned lint;
const int maxn = 5e4 + 9;
const lint inf = 0x7f7f7f7f7f7f7f7f;

char buf[1<<20], *p1=buf, *p2=buf;
#define getc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin))==p1?EOF:*p1++)
#define isd(x) ('0' <= (x) && (x) <= '9')
lint read(){
	 lint res = 0, c = 0, f=  1;
	 while (!isd(c)){
	 	if (c == '-'){
		 	 f= -1;
		 }
	 	c = getc();
	 } while (isd(c)){
	 	res = res * 10 + (c^48),
	 	c = getc();
	 } return res * f;
}

int n, m;

lint a[maxn];
lint s[maxn];

struct query{
	int l, r;
} q[1050];

void input(){
	int i, j;
	n = read();
	for (i = 1; i <= n; ++i){
		a[i] = read();
		s[i] = s[i-1] + a[i];
	}
	m = read();
	for (i = 1; i <= m; ++i){
		q[i].l = read(), q[i].r = read();
	}
}

lint ans[maxn][1050];

namespace brute{
	
	int lob[maxn];
	int maxe[maxn][20];
	
	void buildst(){
		int i, j;
		
		lob[1] = 0;
		for (i = 2; i <= n; ++i){
			lob[i] = lob[i>>1] + 1;
		}
		
		for (i = 1; i <= n; ++i){
			maxe[i][0] = s[i];
		}
		
		for (j = 1; 1<<j <= n; ++j){
			int len = 1<<j;
			for (i = 1; i+len-1 <= n; ++i){
				maxe[i][j] = max(maxe[i][j-1], maxe[i+(len>>1)][j-1]);
			}
		}
	}
	
	lint fmax(int l, int r){
		return max(maxe[l][lob[r-l+1]], maxe[r-(1<<lob[r-l+1])+1][lob[r-l+1]]);
	}	
	
	void solve(){
		int i, j, k, u, v;
		
		buildst();
		
		for (i = 1; i <= n; ++i){
			for (j = 1; j <= m; ++j){
				int ll = q[j].l, rr = q[j].r;
				
//				cerr << ll << ", " << rr << ": ";
//				cerr << i << ":\n";
				
				ans[i][j] = -inf;
				for (k = i; k && k+rr-1 >= i; --k){
//					lint maxs = -inf;
//					for (u = max(i, k+ll-1); u <= min(k+rr-1, n); ++u){
////						cerr << "[" << k << ", " << u << "] = " << s[u] - s[k-1] << "\n";
//						maxs = max(maxs, s[u] - s[k-1]);
//					}
					ans[i][j] = max(ans[i][j], fmax(max(i, k+ll-1), min(k+rr-1, n)) - s[k-1]);
				}
			}
		}
		
		for (i = 1; i <= m; ++i){
			ull out = 0;
			for (j = 1; j <= n; ++j){
//				cerr << ans[j][i] << ' ';
				out ^= (ull)(ans[j][i]*j);
			}
			printf("%llu\n", out);
		}
	}
}
int main(){
	int i, j;

#ifdef KOISHI
//	freopen("query1.in", "r", stdin);
#else
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
#endif
	
	input();
	
	brute::solve();
	
	return 0;
}
