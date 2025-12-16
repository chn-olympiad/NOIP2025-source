#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define int i64
#define rep(i, j, k) for(int i = (j); i <= (k); i ++)
#define per(i, j, k) for(int i = (j); i >= (k); i --)
#define pb emplace_back
#define fi first
#define se second
using vi = vector<int>;
using pi = pair<int, int>;

template<typename T0, typename T1> bool chmin(T0 &x, const T1 &y){
	if(y < x){x = y; return true;} return false;
}

template<typename T0, typename T1> bool chmax(T0 &x, const T1 &y){
	if(x < y){x = y; return true;} return false;
}

template<typename T> void debug(char *s, T x){
	cerr << s <<" = "<< x << endl;
}
template<typename T, typename ...Ar> void debug(char *s, T x, Ar... y){
	int dep = 0;
	while(!(dep == 0 && *s == ',')){
		if(*s == '(') dep ++;
		if(*s == ')') dep --;
		cerr << *s ++;
	}
	cerr <<" = "<< x <<",";
	debug(s + 1, y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__, __VA_ARGS__)

using u64 = uint64_t;
constexpr int inf = 1e18;

signed main(){
#ifdef LOCAL
	assert( freopen(".in", "r", stdin) );
#else
	assert( freopen("query.in", "r", stdin) );
	assert( freopen("query.out", "w", stdout) );
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;
	vi a(n), s(n + 1);
	rep(i, 0, n - 1){
		cin >> a[i];
	}
	partial_sum(a.begin(), a.end(), s.begin() + 1);

	auto solve = [&](int L, int R)->vi {
		vi res(n, -inf), tmp(n + 1, -inf);
		if(L * 2 <= R || true){
			auto dfs = [&](auto &self, int le, int ri)->void {
				if(L >= ri - le){
					if(L == ri - le){
						rep(j, le, ri - 1){
							chmax(res[j], s[ri] - s[le]);
						}
					}
					return;
				} else{
					int mid = (le + ri) / 2;
					self(self, le, mid);
					self(self, mid, ri);

					int lx = max(le, mid - R);
					int rx = min(ri, mid + R);
					fill(tmp.begin() + lx, tmp.begin() + rx + 1, -inf);

					static deque<pi> Q;
					Q.clear();
					int val = -inf;

					per(j, min(ri - L, rx), lx){
						int t = j + R;
						while(Q.size() && Q.front().se >= t){
							Q.pop_front();
						}
						if(j + L >= mid){
							pi x{s[j + L], j + L};
							while(Q.size() && Q.back().fi <= x.fi){
								Q.pop_back();
							}
							Q.pb(x);
						}
						if(j < mid){
							tmp[j] = (Q.size()? Q.front().fi - s[j]: -inf);
						}
					}
					rep(j, lx, mid - 1){
						chmax(val, tmp[j]);
						chmax(res[j], val);
					}

					Q.clear();
					val = -inf;
					rep(j, max(le + L, lx), rx){
						int t = j - R;
						while(Q.size() && Q.front().se <= t){
							Q.pop_front();
						}
						if(j - L <= mid){
							pi x{s[j - L], j - L};
							while(Q.size() && Q.back().fi >= x.fi){
								Q.pop_back();
							}
							Q.pb(x);
						}
						if(j > mid){
							tmp[j] = (Q.size()? s[j] - Q.front().fi: -inf);
						}
					}
					per(j, rx - 1, mid){
						chmax(val, tmp[j + 1]);
						chmax(res[j], val);
					}
				}
			};
			dfs(dfs, 0, n);
		} else{
		}
		return res;
	};

	int q;
	cin >> q;
	vector<pi> rg(q);
	vi lis;
	for(auto &[l, r]:rg){
		cin >> l >> r;
		r ++;
		lis.pb(l);
		lis.pb(r);
	}
	
	sort(lis.begin(), lis.end());
	lis.erase(unique(lis.begin(), lis.end()), lis.end());
	for(auto &[l, r]:rg){
		l = lower_bound(lis.begin(), lis.end(), l) - lis.begin();
		r = lower_bound(lis.begin(), lis.end(), r) - lis.begin();
	}

	vector<vi> val(lis.size() - 1);
	vector<u64> ans(q);
	rep(i, 0, int(lis.size()) - 2){
		val[i] = solve(lis[i], lis[i + 1]);
	}

	int len = val.size(), lg = __lg(len);
	vector<vi> mx(lg + 1, vi(len));
	rep(i, 0, n - 1){
		rep(j, 0, len - 1){
			mx[0][j] = val[j][i];
		}
		rep(j, 1, lg){
			rep(k, 0, len - (1 << j)){
				mx[j][k] = max(mx[j - 1][k], mx[j - 1][k + (1 << (j - 1))]);
			}
		}

		rep(j, 0, q - 1){
			auto [l, r] = rg[j];
			int lg = __lg(r - l);
			ans[j] ^= (i + 1) * u64(max(mx[lg][l], mx[lg][r - (1 << lg)]));
		}
	}
	rep(i, 0, q - 1){
		cout << ans[i] <<'\n';
	}
}
