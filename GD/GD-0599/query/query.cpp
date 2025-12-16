#include <bits/stdc++.h>
#define int long long
#define lint long long
#define dint double
#define endl '\n' 
using namespace std;
const int N = 3e3+5;
const int INF = 0x7f7f7f7f;

int n,a[N];
int sum[N];
int ans[N][N];
int t[N<<2];
int lazy[N<<2];

inline void build(int k,int l,int r){
	if(l == r){
		t[k] = lazy[k] = -INF;
		return;
	}
	
	int mid = l + r >> 1;
	build(k<<1,l,mid);
	build(k<<1|1,mid+1,r);
	
	t[k] = lazy[k] = -INF;
}

inline void pushDown(int k,int l,int r,int mid){
	if(lazy[k] == -INF) return;
	
	lazy[k<<1] = max(lazy[k<<1],lazy[k]);
	lazy[k<<1|1] = max(lazy[k<<1|1],lazy[k]);

	t[k<<1] = max(t[k<<1],lazy[k]);
	t[k<<1|1] = max(t[k<<1|1],lazy[k]);

	lazy[k] = -INF;
}

inline void update(int k,int l,int r,int x,int y,int z){
	if(x <= l && r <= y){
		t[k] = max(t[k],z);
		lazy[k] = max(lazy[k],z);
		return;
	}
	
	int mid = l + r >> 1;
	pushDown(k,l,r,mid);
	if(x <= mid) update(k<<1,l,mid,x,y,z);
	if(y > mid) update(k<<1|1,mid+1,r,x,y,z);
	
	t[k] = max(t[k<<1],t[k<<1|1]);
}

inline int query(int k,int l,int r,int x){
	if(l == r) return t[k];
	
	int mid = l + r >> 1;
	pushDown(k,l,r,mid);
	if(x <= mid) return query(k<<1,l,mid,x);
	return query(k<<1|1,mid+1,r,x);
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 

	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= n; j++)
			ans[i][j] = -INF;
	}
	
	for(int len = 1; len <= n; len++){
		build(1,1,n);
		for(int l = 1,r = l+len-1; r <= n; l++,r++)
			update(1,1,n,l,r,sum[r]-sum[l-1]);
		for(int i = 1; i <= n; i++)
			ans[i][len] = query(1,1,n,i);
	}
	
//	for(int i = 1; i <= n; i++){
//		for(int j = 1; j <= n; j++)
//			cout << ans[i][j] << " ";
//		cout << endl;
//	}
	
	int T,L,R;
	cin >> T;
	while(T--){
		cin >> L >> R;
		
		unsigned long long Ans = 0;
		for(int i = 1; i <= n; i++){
			int k = -INF;
			for(int j = L; j <= R; j++)
				k = max(k,ans[i][j]);
//			cout << 1ll * i * k << " ";
			Ans ^= 1ll * i * k;
		}
		
		cout << Ans << endl;
	}

	return 0;
} 
