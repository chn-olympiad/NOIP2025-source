// Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define popcnt __builtin_popcountll
#define debug printf("Passed line %d\n", __LINE__)

using namespace std;
typedef long long ll;
typedef vector<int> vint;
typedef pair<int, int> PII;

template<typename T> inline void read(T &x){
	x = 0; bool F = 0; char c = getchar();
	for (;!isdigit(c);c = getchar()) if (c == '-') F = 1;
	for (;isdigit(c);c = getchar()) x = x*10+(c^48);
	if (F) x = -x;
}

template<typename T1, typename ...T2> inline void read(T1 &x, T2 &...y){read(x), read(y...);}

template<typename T> inline void checkmax(T &x, const T &y){if (x<y) x = y;}

template<typename T> inline void checkmin(T &x, const T &y){if (x>y) x = y;}

const int N = 5e4+5;
ll ans[N], a[N], tmp[N], n, q;
int ql, qr;

int front, rear, Time[N];
ll val[N]; // queue

inline void add(int t, ll v){
	while (rear>=front && val[rear]<=v) rear--;
	rear++, Time[rear] = t, val[rear] = v;
}

inline void del(int t){
	while (front<=rear && Time[front]>=t) front++;
}

inline ll query(){
	return front<=rear ? val[front] : -1e15;
}

inline void Do(int l, int r){ // caution l and ql
	if (r-l+1<ql) return;
	if (l == r){
		checkmax(ans[l], a[l]-a[l-1]);
		return;
	}
	// Left
	front = 1, rear = 0;
	int mid = l+r>>1, t = mid+1, p; // i+ql-1, i+qr-1
	int z = max(l, mid+2-qr);
	for (int i = min(r, mid+qr-1);i>=mid+ql;i--) add(i, a[i]);
	for (int i = z-1;i<=mid;i++) tmp[i] = -1e15;
	for (int i = min(mid, r-ql+1);i>=z;i--){
		p = i+ql-1;
		if (p>mid && p<=r) add(p, a[p]);
		del(i+qr);
		tmp[i] = query()-a[i-1];
	}
	for (int i = z;i<=mid;i++) checkmax(tmp[i], tmp[i-1]), checkmax(ans[i], tmp[i]);
	// Right
	// i-qr+1 i-ql+1
	front = 1, rear = 0;
	z = min(r, mid+qr);
	for (int i = mid;i<=z+1;i++) tmp[i] = -1e15;
	for (int i = max(t-qr+1, l);i<=t-ql;i++) add(-i, -a[i-1]);
	for (int i = max(t, l+ql-1);i<=z;i++){
		p = i-ql+1;
		if (l<=p && p<=mid) add(-p, -a[p-1]);
		del(-(i-qr));
		tmp[i] = query()+a[i];
	}
	for (int i = z;i>=mid;i--) checkmax(tmp[i], tmp[i+1]), checkmax(ans[i], tmp[i]);
	Do(l, mid), Do(mid+1, r);
}

inline void solve(){
	read(ql, qr);
	memset(ans, 200, sizeof(ans));
	Do(1, n);
	unsigned long long t = 0, tmp;
	for (int i = 1;i<=n;i++) tmp = ans[i], t ^= (i*tmp);
	printf("%llu\n", t);
	// for (int i = 1;i<=n;i++) printf("%lld ", ans[i]); printf("\n");
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	read(n); for (int i = 1;i<=n;i++) read(a[i]), a[i] += a[i-1];
	read(q); while (q--) solve();
	return 0;
}