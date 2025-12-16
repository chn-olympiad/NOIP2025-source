#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;i ++)
#define For_(i,x,y) for(int i = x;i >= y;i --)
#define fs first
#define sc second
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N = 5e5+5;
const int mod = 998244353;
int n,q;
int a[N];
pii que[N];

namespace segment{
	struct node{
		int l,r,val,lazy;
	}t[N];void build(int p,int l,int r){
		t[p].l = l,t[p].r = r;
		if(l == r){
			t[p].val = t[p].lazy = -1e9;
			return ;
		}int mid = (l + r) >> 1;
		build(p << 1,l,mid),build(p << 1 | 1,mid + 1,r);
	}
	void pushdown(int p){
		t[p].val = max(t[p].val,t[p].lazy);
		t[p << 1].lazy = max(t[p].lazy,t[p << 1].lazy);
		t[p << 1 | 1].lazy = max(t[p].lazy,t[p << 1 | 1].lazy);
		t[p].lazy = -1e9;
	}
	int query(int p,int l,int r){
		if(t[p].l >= l && t[p].r <= r){
			pushdown(p);
			return t[p].val;
		}int mid = (t[p].l + t[p].r) >> 1;
		pushdown(p);
		int res=-1e9;
		if(l <= mid) res = max(res,query(p << 1,l,r)) ;
		if(mid < r) res = max(res,query(p << 1 | 1,l,r));
		return res;
	}void update(int p,int l,int r,int v){
		if(l <= t[p].l && t[p].r <= r){
			t[p].lazy += v;
			pushdown(p);
			return ;
		}pushdown(p);
		int mid = (t[p].l + t[p].r) >> 1;
		if(l <= mid) update(p << 1,l,r,v);
		if(mid < r) update(p << 1 | 1,l,r,v);
		return ;
	}
}using namespace segment;
int s[N];
int vis[N];
vector<int> init[N];
void solve(){
	cin >> n ;
	For(i,1,n)cin >> a[i];
	For(i,1,n) s[i] = s[i - 1] + a[i];
	cin >> q;
	int flag = 0;
	For(i,1,q){
		cin >> que[i].fs >> que[i].sc ;
		vis[que[i].fs] ++,vis[que[i].sc + 1] --;
	}For(i,1,n) vis[i] += vis[i - 1];
	
	For(i,1,n)if(vis[i]){
		build(1,1,n);
		int l=i;
		For(j,l,n){
			int sum = s[j] - s[j - l];
			update(1,j - l + 1,j,sum);
		} init[i].pb(0);
		For(j,1,n) {
			init[i].pb(query(1,i,i));
		}
	}
	
	For(i,1,q){
		int ans = -1e9;
		int res = 0;
		For(j,1,n){
			ans = -1e9;
			For(k,que[i].fs,que[i].sc){
				ans = max(ans,init[k][j]);
			}res ^= ans * j;
		}cout << res << endl;
		
	}
//	cout << "Debug";
	
} signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T = 1;
//	cin >> T; 
	while(T--) solve();
	return 0;
}

/*

5 
2 5 4 2 3 
3 
1 1 
2 2 
4 4 

*/
