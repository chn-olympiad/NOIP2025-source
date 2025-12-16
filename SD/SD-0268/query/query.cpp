#include <bits/stdc++.h>
#define ll unsigned long long
#define ls (K << 1)
 #define rs (( K << 1) | 1)
#define maxn 50010
#define max(x ,y) ((x > y) ? (x) : (y))
#define inf (1LL << 60)
using namespace std;

long long n;
long long a[maxn];
long long q;
long long l ,r;
long long k[maxn];
long long tree[maxn << 2] ;

void build_tree(ll K,ll l,ll r) {
	if(l == r) {
		tree[K] = a[l];
		return ;
	}
	ll m = (l+r) >> 1;
	build_tree(ls ,l , m);
	build_tree(rs, m+1 ,r);
	tree[K] = tree[ls] + tree[rs];
}

long long query_sum (ll K,ll l,ll r,ll L,ll R) {
	if(l == L && r == R) {
		return tree[K];
	}
	ll m  = (l+r) >> 1;
	if(R <= m) return query_sum(ls , l, m , L, R) ;
	else if(L > m) return query_sum(rs , m+1, r, L,R ) ;
	else return query_sum(ls ,l, m ,L, m ) + query_sum(rs , m+1, r, m+1, R) ;
}

long long tree_max[maxn << 2]; 
 void build_tree_max( ll K,ll l,ll r) {
	if(l == r) {
		tree_max[K] = k[l];
		return ;
	}
	ll m = (l+r) >> 1;
	build_tree(ls ,l , m);
	build_tree(rs, m+1 ,r);
	tree_max[K] = max(tree_max[ls] , tree_max[rs] );
 }
 
void update(ll K, ll l ,ll r, ll L, ll R ,long val) {
 	if(l == L && r == R) {
 		 tree_max[K] = max(tree_max[K] , val);
		 return ;
	 }
	 ll m=(l+r)>>1;
	 if(L > m) update(rs ,m +1 , r ,L, R,val);
	 else if(R <= m) update(ls, l ,m , L, R ,val);
	 else update(ls ,l ,m , L, m, val), update(rs , m+1 , r, m+1,R,val); 
	 
 }
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	cin >> n ;
	for(ll i=1;i<=n;++i) {
		cin >> a[i];
	}
	
	build_tree(1 , 1, n);
//	cout << query_sum(1, 1 ,n ,1 ,2) << '\n';
	cin >> q;
	for(;q; q--) {
		cin >> l >> r;
		for(int i=1;i<=n;++i) {
			k[i] = - inf;
		}
		for(ll i=1;i<=n;++i) {
			for(ll j=i;j<=n;++j) {
				if(j-i+1 >= l && j-i+1 <= r) {
//					cout << i << " " << j << '\n';
					long long sum = query_sum(1,1,n,i,j);
//					cout << sum << "\n";
					for(ll p=i;p<=j;++p) {
						k[p] = max(k[p] , sum);
					}
				}
			}
		}
//		cout << "\n\n\n";
//		for(int i=1;i<=n;++i) {
//			cout << k[i] << " ";
//		}cout << "\n\n";
		ll ans = 0;
		for(int i=1;i<=n;++i) {
			ans ^= (ll)(i * k[i]);
		}
		cout  << ans << '\n'; 
	}
	
	return 0;
}

