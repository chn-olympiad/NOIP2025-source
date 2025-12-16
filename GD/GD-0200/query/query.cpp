#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <vector>
#include <cstring>
#define int long long
#define lc o*2
#define rc o*2+1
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

const int maxn=1e3+5; 

int a[maxn]; 
int n, q; 

int ans[maxn]; 

int tr[4*maxn]; 
int ql, qr; 
int v; 

void pushup(int o){
	tr[o] = max(tr[lc], tr[rc]); 
} 
void upd(int o, int l,int r) {
	if (ql <= l && r <= qr) {
		tr[o] = max(tr[o], v); 
		return; 
	}
	int md=l+r>>1;
	if (ql <= md) upd(lc, l, md);
	if (qr >= md+1) upd(rc, md+1, r); 
	pushup(o); 
}
int que(int o, int l, int r){
	if (l==r) return tr[o]; 
	int md=l+r>>1;
	int ans=-inf; 
	if (ql <= md) ans=max(ans, que(lc, l, md)); 
	else ans=max(ans, que(rc, md+1, r)); 
	return ans; 
}

signed main() {
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout); 

	n=rdint();
	for(int i=1; i<=n; i++) a[i]=rdint();
	q=rdint(); 
	
	memset(tr, -0x3f, sizeof tr); 
	while (q--){
		int L=rdint(), R=rdint(); 
		for (int l=1; l<=n; l++) {
			int sm=0; 
			for (int r=l; r<=n; r++) {
				sm += a[r]; 
				if (r-l+1 >= L && r-l+1 <= R) {
					ql=l, qr=r, v=sm; 
					upd(1, 1, n); 
				}
			}
		}
		int ans=0; 
		for (int i=1; i<=n; i++) {
			ql=qr=i; 
			ans ^= (i*que(1, 1, n))%(1ll<<64); 
		}
		cout << ans; 
	}
	
	return 0; 
}


