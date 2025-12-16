#include <iostream>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e4+10;
const ll inf=0x3f3f3f3f;
int n, q;
ll a[maxn], s[maxn];
struct SegTree 
{
	ll s, lazy;
	SegTree() {
		s = lazy= -inf;
	}
} tr[maxn*4+10];
inline void update(int x)
{
	tr[x].s=max(tr[x<<1].s, tr[x<<1|1].s);
} 
inline void pushdown(int x)
{
	tr[x<<1].s = max(tr[x].lazy, tr[x<<1].s);
	tr[x<<1|1].s = max(tr[x].lazy, tr[x<<1|1].s);
	tr[x<<1].lazy = max(tr[x<<1].lazy, tr[x].lazy);
	tr[x<<1|1].lazy = max(tr[x<<1|1].lazy, tr[x].lazy);
	tr[x].lazy = -inf;
	update(x);
}
void build(int x, int L, int R)
{
	if(L>R) return;
	if(L==R){
		tr[x].s=tr[x].lazy=-inf;
		return;
	}
	tr[x].s=tr[x].lazy=-inf;
	int mid = (L+R)>>1;
	build(x<<1, L, mid);
	build(x<<1|1, mid+1, R);
}
void modify(int x, int L, int R, int l, int r, ll k)
{
	if(L>R||r<L||l>R) return;
	if(l<=L&&R<=r) {
		tr[x].s = max(tr[x].s, k);
		tr[x].lazy = max(tr[x].lazy, k);
		return;
	} 
	pushdown(x);
	int mid = (L+R)>>1;
	modify(x<<1, L, mid, l, r, k);
	modify(x<<1|1, mid+1, R, l ,r, k);
	update(x);
}
ll query(int x, int L, int R, int l, int r)
{
	if(L>R||r<L||l>R) return -inf;
	if(l<=L&&R<=r) {
		return max(tr[x].s, tr[x].lazy);
	}	
	pushdown(x);
	int mid = (L+R)>>1; 
	ll ans = -inf;
	if(L<=mid) ans=max(ans, query(x<<1, L, mid, l, r));
	if(mid+1<=R) ans=max(ans, query(x<<1|1, mid+1, R, l, r));
	return ans;
} 
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	ll ans=0;
	while(q--) {
		int L, R;
		cin>>L>>R;
		ull res=0;
		build(1, 1, n); 
		for(int len=L;len<=R;++len)
			for(int i=1;i+len-1<=n;++i) {
				modify(1, 1, n, i, i+len-1, s[i+len-1]-s[i-1]);
			}
				
		for(int i=1;i<=n;++i) {
			ans = query(1, 1, n, i, i);
			res ^= (ull)(i*ans);
		}
		cout<<res<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
