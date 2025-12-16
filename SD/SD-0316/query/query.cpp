#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
using namespace std;
const int N = 1e5 + 10;
const int MOD = 998244353;
template<typename TY>
inline void read(TY &s){
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	s = x * f;
}
#define ls rt<<1
#define rs rt<<1|1
#define mid ((l+r)>>1)
#define lson ls,l,mid
#define rson rs,mid+1,r
int n,q;
ll a[N],sum[N],tag[N<<2];
void build(int rt,int l,int r){
	tag[rt] = -1e10;
	if(l == r) return;
	build(lson); build(rson);
}
void push_down(int rt,int l,int r){
	if(tag[rt] != -1e10){
		tag[ls] = max(tag[ls],tag[rt]);
		tag[rs] = max(tag[rs],tag[rt]);  
		tag[rt] = -1e10;
	}
}
void modify(int rt,int l,int r,int ql,int qr,ll v){
	if(ql <= l && r <= qr){
		tag[rt] = max(tag[rt],v);
		return;
	}
	push_down(rt,l,r);
	if(ql <= mid) modify(lson,ql,qr,v);
	if(mid + 1 <= qr) modify(rson,ql,qr,v);
}
ll query(int rt,int l,int r,int x){
	if(l == r){
		return tag[rt];
	}
	push_down(rt,l,r);
	if(x <= mid) return query(lson,x);
	else return query(rson,x);
} 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	read(q);
	int l,r;
	while(q--){
		read(l); read(r);
		ull ans = 0;
		build(1,1,n);
		for(int len = l;len <= r;len++){
			for(int i=1;i + len - 1<=n;i++){
				int j = i + len - 1;
				modify(1,1,n,i,j,sum[j] - sum[i - 1]);
			}
		}
		for(ull i=1;i<=n;i++){
			ans ^= (1ll * i * query(1,1,n,i));
		} 
		cout << ans << "\n";
	}
	return 0;
}
