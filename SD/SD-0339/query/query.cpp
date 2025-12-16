#include<bits/stdc++.h>
#define mid (l + r >> 1)
#define ls(x) (x << 1)
#define rs(x) (x << 1 | 1) 
using namespace std;
typedef long long ll;
const ll INF = 1e18 + 7;
const int N = 5e4 + 10;
struct SGT{
	ll maxn;
	ll tag;
}t[N << 2];
void push_up(int x){
	t[x].maxn = max(t[ls(x)].maxn,t[rs(x)].maxn);
}
void make_tag(int x,ll k){
	t[x].maxn = max(t[x].maxn,k);
	t[x].tag = max(t[x].tag,k);
}
void push_down(int x){
	if(t[x].tag != -INF){
		make_tag(ls(x),t[x].tag);
		make_tag(rs(x),t[x].tag);
		t[x].tag = -INF;
	}
}
void build(int x,int l,int r){
	t[x].maxn = t[x].tag = - INF;
	if(l == r){
		t[x].maxn = -INF;
		t[x].tag = -INF;
		return ;
	}
	build(ls(x),l,mid);
	build(rs(x),mid + 1,r);
	push_up(x);
}
void update(int x,int l,int r,int L,int R,ll k){
	if(l >= L && r <= R){
		make_tag(x,k);
		return ;
	}
	push_down(x);
	if(L <= mid)update(ls(x),l,mid,L,R,k);
	if(R >= mid + 1)update(rs(x),mid + 1,r,L,R,k);
	push_up(x);
}
ll query(int x,int l,int r,int id){
   if(l == r && l == id){
   	  return t[x].maxn;
   }	
   push_down(x);
   if(id <= mid)return query(ls(x),l,mid,id);
   if(id >= mid + 1)return query(rs(x),mid + 1,r,id);
}
void write(__int128 x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	if(x >= 0 && x <= 9){
		putchar(x + '0');
		return ;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}
int n,a[N],Q;
ll pre[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	__int128 mod = 1;
	mod <<= 64;
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	
	
	cin >> n;
	for(int i = 1;i <= n;i ++)cin >> a[i];
	
	for(int i = 1;i <= n;i ++)pre[i] = pre[i - 1] + a[i];
	
	
	cin >> Q;
	
	while(Q --){
		build(1,1,n);
		int nl,nr;
		cin >> nl >> nr;
		for(int len = nl;len <= nr;len ++){
			for(int l = 1;l <= n;l ++){
				int r = l + len - 1;
				if(r > n)break;
				ll Sum = pre[r] - pre[l - 1];
				update(1,1,n,l,r,Sum);
			}
		}
		__int128 ans = 0;
		
		for(int i = 1;i <= n;i ++){
			__int128 now = query(1,1,n,i);
			ans ^= ((now * i + mod) % mod);
		}
		write(ans);
		putchar('\n');
	}
	
	return 0;
} 
