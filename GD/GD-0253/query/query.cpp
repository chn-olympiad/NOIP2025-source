#include<bits/stdc++.h>
using namespace std;

#define int long long
#define Ull unsigned long long
const int N = 5e4 + 5, inf = 1e14, B = 35;
int n, q, a[N], s[N], ql, qr, Ql[N], Qr[N]; 
int que[N << 2], qh, qt, h[N];
int ans[N];
int b[B][N], sm[N];
Ull Ans, AAns[B][B];
bool awa;

inline void debug(){
	for(int i = 1; i <= n; ++i) cout << ans[i] << ' ';
	cout << endl;
}
inline void MAX(int &a, int b) {a = (a < b ? b : a);}
inline void getans(){
	Ans = 0;
	for(int i = 1; i <= n; ++i) Ans ^= 1ull * i * ans[i], ans[i] = -inf;
	printf("%llu\n", Ans);
}
inline void cdq(int l, int r){
	if(r - l + 1 < ql) return ;
	if(l == r){
		if(ql == 1) ans[l] = max(ans[l], a[l]);
		return ;
	}
	int mid = ((l + r) >> 1);
	cdq(l, mid), cdq(mid + 1, r);
	qh = 1, qt = 0;
	bool pd = false;
	for(int i = l, H = -inf; i <= mid; ++i){
		int L = max(mid + 1, i + ql - 1), R = min(i + qr - 1, r);
		if(L <= R){
			if(!pd){
				for(int j = L; j <= R; ++j){
					while(qh <= qt && s[que[qt]] <= s[j]) --qt;
					que[++qt] = j; 
				}
				pd = true;
			}
			while(qh <= qt && que[qh] < L) ++qh;
			while(qh <= qt && s[que[qt]] <= s[R]) --qt;
			que[++qt] = R;
			if(qh <= qt) MAX(H, s[que[qh]] - s[i - 1]);
		}
		MAX(ans[i], H);
	}
	qh = 1, qt = 0, pd = false;
	for(int i = r, H = -inf; i > mid; --i){
		int L = max(l, i - qr + 1), R = min(mid, i - ql + 1);
		if(L <= R){
			if(!pd){
				for(int j = R; j >= L; --j){
					while(qh <= qt && s[que[qt] - 1] >= s[j - 1]) --qt;
					que[++qt] = j;
				}
				pd = true;
			}
			while(qh <= qt && que[qh] > R) ++qh;
			while(qh <= qt && s[que[qt] - 1] >= s[L - 1]) --qt;
			que[++qt] = L;
			if(qh <= qt) MAX(H, s[i] - s[que[qh] - 1]);
		}
		MAX(ans[i], H); 
	}
}
inline void larsr(int len){
	qh = 1, qt = 0;
	for(int i = 1; i <= n; ++i){
		if(i + len - 1 > n) sm[i] = -inf;
		else sm[i] = s[i + len - 1] - s[i - 1];
		while(qh <= qt && que[qh] < i - len + 1) ++qh;
		while(qh <= qt && sm[que[qt]] <= sm[i]) --qt;
		que[++qt] = i;
		MAX(ans[i], sm[que[qh]]); 
	}
}
signed main(){
//	system("fc query.out query6.ans /w"); return 0;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; ++i) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i], ans[i] = -inf;
	cin >> q;
	awa = true;
	for(int i = 1; i <= q; ++i) scanf("%lld%lld", &Ql[i], &Qr[i]), awa &= (Qr[i] <= 32);
	for(int i = 1; i <= min(32ll, n); ++i){
		larsr(i);
		for(int j = 1; j <= n; ++j) b[i][j] = ans[j], ans[j] = -inf;
	}
	if(awa){
		for(int i = 1; i <= min(32ll, n); ++i){
			for(int j = i; j <= min(32ll, n); ++j){
				for(int k = 1; k <= n; ++k){
					MAX(ans[k], b[j][k]);
					AAns[i][j] ^= 1ull * k * ans[k];
				}
			}	
			for(int j = 1; j <= n; ++j) ans[j] = -inf;
		}
	}
	for(int i = 1; i <= q; ++i){
		ql = Ql[i], qr = Qr[i];
		if(awa){
			printf("%llu\n", AAns[ql][qr]);
			continue;
		}
		if(ql == qr) larsr(ql);
		else cdq(1, n);
		getans();
	}
	return 0;
}
