#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int MAXN = 5e4+5, MAXLOG = 17, MAXQ = 2005, MAXL = 2e5+5;
const ll INF = 1e16;

int n, q;
int L[MAXQ], R[MAXQ]; ll chk[MAXN];
ll a[MAXN], s[MAXN], ans[MAXN][40];

struct ST{
	int lg2[MAXN] = {0}; ll st[MAXN][MAXLOG] = {0};
	
	void init(int n){
		lg2[1] = 0; lg2[2] = 1;
		for (int i=3; i<=n; i++) lg2[i] = lg2[i/2]+1;
	}

	void initial(int n){
		for (int i=1; i<=n; i++) st[i][0] = s[i];
		for (int j=1; j<MAXLOG; j++){
			for (int i=1; i+(1<<j)-1<=n; i++){
				st[i][j] = max(st[i][j-1], st[i+(1<<(j-1))][j-1]);
			}
		}
	}

	ll query(int l, int r){
		int len = lg2[r-l+1];
		return max(st[l][len], st[r-(1<<len)+1][len]);
	}
} st1;

struct ST2{
	int lg2[40] = {0}; ll st[40][7] = {0};
	
	void init(int n){
		lg2[1] = 0; lg2[2] = 1;
		for (int i=3; i<=n; i++) lg2[i] = lg2[i/2]+1;
	}

	void initial(int id, int n){
		for (int i=1; i<=n; i++) st[i][0] = ans[id][i];
		for (int j=1; j<7; j++){
			for (int i=1; i+(1<<j)-1<=n; i++){
				st[i][j] = max(st[i][j-1], st[i+(1<<(j-1))][j-1]);
			}
		}
	}

	ll query(int l, int r){
		int len = lg2[r-l+1];
		return max(st[l][len], st[r-(1<<len)+1][len]);
	}
} st2[MAXN];

struct SGT{
	ll seg[MAXL] = {0}, laz[MAXL] = {0};
	
	void clear(int n){
		for (int i=1; i<=n; i++) seg[i] = laz[i] = -INF;  
	}
	
	void maintain(int l, int r, int root){
		if (l != r && laz[root] > -INF){
			seg[root*2] = laz[root]; seg[root*2+1] = laz[root];
			laz[root*2] = laz[root]; laz[root*2+1] = laz[root];
			laz[root] = -INF;
		}
	}
	
	void update(int getl, int getr, ll c, int l, int r, int root){
		//if (laz[root] >= c) return;
		if (getl <= l && getr >= r){ seg[root] = c; laz[root] = c; return; }
		int mid = (l+r)/2; maintain(l, r, root);
		if (getl <= mid) update(getl, getr, c, l, mid, root*2);
		if (getr > mid) update(getl, getr, c, mid+1, r, root*2+1);	
	}
	
	ll get(int pos, int l, int r, int root){
		if (l == r) return seg[root];
		int mid = (l+r)/2; maintain(l, r, root);
		if (pos <= mid) return get(pos, l, mid, root*2);
		else return get(pos, mid+1, r, root*2+1);
	}
} sgt;

struct Seg{
	int l, r; ll v;
}; vector <Seg> vec;

bool cmp(Seg a, Seg b){
	return a.v < b.v;
}

int main(){
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i=1; i<=n; i++) scanf("%lld", &a[i]);
	for (int i=1; i<=n; i++) s[i] = s[i-1]+a[i];
	scanf("%d", &q);
	for (int i=1; i<=q; i++) scanf("%d%d", &L[i], &R[i]);	
	if (n <= 3000 && q <= 50){
		st1.init(n); st1.initial(n);
		for (int i=1; i<=q; i++){
			int l = L[i], r = R[i]; ull rem = 0;
			for (int j=1; j<=n; j++){
				ll ans = -INF;
				for (int ls=max(1, j-r+1); ls<=j; ls++){
					int liml = max(ls+l-1, j), limr = min(n, ls+r-1);
					if (liml > n) break;
					ll res = st1.query(liml, limr);
					res -= s[ls-1];
					ans = max(ans, res); 
				}
				rem ^= (ull)(ans)*(ull)(j);
			} printf("%llu\n", rem);
		}
		//cerr << clock()*1.0/CLOCKS_PER_SEC << "\n";
		return 0;	
	}
	int spA = 1;
	for (int i=1; i<=q; i++) if (L[i] != R[i]) spA = 0;
	if (spA == 1){
		for (int i=1; i<=q; i++){
			int l = L[i], r = R[i]; ull rem = 0;
			sgt.clear(n<<2); vec.clear();
			for (int j=1; j<=n; j++) chk[j] = -INF;
			for (int j=1; j<=n-l+1; j++){
				int lstl = j-1, lstr = j-1+l-1, ls = j, rs = j+l-1;
				int rstl = j+1, rstr = j+1+l-1;
				int flg1 = ((j >= 2) && (l >= 1) && (s[lstr]-s[lstl-1] >= s[j+l-1]-s[j-1])), flg2 = ((j < n-l+1) && (s[rstr]-s[rstl-1] >= s[j+l-1]-s[j-1]));
				if (flg1) chk[j+l-1] = max(chk[j+l-1], s[j+l-1]-s[j-1]); 
				//else if (flg2) chk[j] = max(chk[j], s[j+l-1]-s[j-1]);
				else vec.push_back({ls, rs, s[j+l-1]-s[j-1]});
			}
			sort(vec.begin(), vec.end(), cmp);
			for (int j=0; j<vec.size(); j++){
				int ls = vec[j].l, rs = vec[j].r; ll v = vec[j].v;
				sgt.update(ls, rs, v, 1, n, 1);
			}
			for (int j=1; j<=n; j++){
				ll res = max(chk[j], sgt.get(j, 1, n, 1));
				rem ^= (ull)(res)*(ull)(j);
			} printf("%llu\n", rem);
		}
		//cerr << clock()*1.0/CLOCKS_PER_SEC << "\n";
		return 0;
	}
	int spB = 1;
	for (int i=1; i<=q; i++) if (R[i] > 32) spB = 0;
	if (spB == 1){
		int lim = 1;
		for (int i=1; i<=q; i++) lim = max(lim, R[i]);
		//cerr << lim << "\n";
		for (int len=1; len<=lim; len++){
			vec.clear();
			for (int i=1; i<=n-len+1; i++){
				int ls = i, rs = i+len-1; ll v = s[rs]-s[ls-1];
				vec.push_back({ls, rs, v});
			}
			sort(vec.begin(), vec.end(), cmp); sgt.clear(n<<2);
			for (int j=0; j<vec.size(); j++){
				int ls = vec[j].l, rs = vec[j].r; ll v = vec[j].v;
				sgt.update(ls, rs, v, 1, n, 1);
			}
			for (int j=1; j<=n; j++) ans[j][len] = sgt.get(j, 1, n, 1);
		}
		for (int j=1; j<=n; j++) st2[j].init(lim), st2[j].initial(j, lim);
		for (int i=1; i<=q; i++){
			int l = L[i], r = R[i]; ull rem = 0;
			for (int j=1; j<=n; j++){
				ll res = st2[j].query(l, r);
				rem ^= (ull)(res)*(ull)(j);	
			} printf("%llu\n", rem);
		}
		//cerr << clock()*1.0/CLOCKS_PER_SEC << "\n";
		return 0;
	}
	return 0;
}