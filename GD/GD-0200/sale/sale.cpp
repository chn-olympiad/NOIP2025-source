#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

typedef long long ll; 

const ll inf=1e9;  

ll rdint(){
	ll f=1, x=0;
	char c=getchar();
	while (c != '-' && (c < '0' || c > '9')) c=getchar();
	if (c=='-') {
		f=-1;
		c=getchar(); 
	}
	while ('0' <= c && c <= '9') {
		x *= 10;
		x += c-'0'; 
		c=getchar(); 
	}
	return f*x; 
}

struct node{
	ll a, t, idx; 
	bool operator<(node const &other) const {
		if (a*other.t != other.a*t) return a*other.t > other.a*t; 
		if (a != other.a) return a>other.a; 
		return idx<other.idx; 
	}
};

const int maxn=5e3+5; 

ll a[maxn]; 

ll A[maxn];
ll B[maxn]; 
node C[maxn]; 

ll n, m; 
ll ita, itb; 

ll sl(ll *a, ll *b) {
	ll mm=m;
	ll ans=0, lst=inf; 
	
	sort(a+1, a+1+ita);
	sort(b+1, b+1+itb); 
	
	ll ans2=0; 
//	
//	for (auto it: a) cout << it << ' ';
//	cout<<'\n';
//	for (auto it: b) cout << it << ' '; 
//	cout << '\n'; 
//	
	while (mm) {
		if (ita==0 && itb==0) {
			break; 
		}
		if (a[ita]*2 >= b[itb]) {
			ans += a[ita]; 
			lst = a[ita]; 
			ita--; 
			mm--; 
		} else {
			if (mm == 1) {
				ans2 = max(ans2, ans-lst+b[itb]); 
				itb--; 
				ans += max(a[ita], 0ll); 
				break; 
			} else {
				ans += b[itb]; 
				itb--; 
				mm -= 2; 
			}
		}
	}
	return max(ans, ans2); 
}

ll sl2(node *V) {
	ll mm=m;
	ll ANS=0;
	sort(V+1, V+1+n); 
	for (int i=1; i<=n; i++) {
		auto it=V[i]; 
		if (mm >= it.t) {
			mm -= it.t;
			ANS += it.a; 
		}
	}
	return ANS; 
}

void solve() {
	n=rdint();
	m=rdint(); 
	ll ans=0; 
	for(int i=1; i<=n; i++) a[i]=rdint(); 
	for (int i=0; i<(1<<(n)); i++) {
		ita=0, itb=0; 
		for (int j=1; j<=n; j++) {
			if (1<<(j-1)&i) {
				A[++ita] = a[j]; 
				C[j] = {a[j], 1, j}; 
			} else {
				B[++itb] = a[j]; 
				C[j] = {a[j], 2, j}; 
			}
		}
		A[0]=B[0]=-inf; 
		ll ANS1=sl(A, B); 
		ll ANS2=sl2(C); 
		
		if (ANS1==ANS2) {
			ans++; 
		}
	}
	cout<<ans<<'\n'; 
}

int main() {
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout); 
	
	ll c=rdint(), t=rdint();
	while(t--) 
		solve(); 
	
	return 0; 
}

