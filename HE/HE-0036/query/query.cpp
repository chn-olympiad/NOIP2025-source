#include<bits/stdc++.h>
using namespace std;
constexpr int maxn = 5e4+10;
int n, q;
struct BIT{
	int tree[maxn];
	void add(int i,int v){
		for(;i <= n;i += i & -i){
			tree[i] += v;
		}
	}
	
	int query(int i){
		int r = 0;
		for(;i >= 1;i -= i & -i){
			r += tree[i];
		}
		return r;
	}
	
	int qrange(int l,int r){
		return query(r) - query(l-1);
	}
};
constexpr int NEGINF = -1e9;
struct Segtree{
	int tree[maxn<<2], tag[maxn<<2];
	inline int ls(int x){return x << 1;}
	inline int rs(int x){return x << 1 | 1;}
	void push_up(int d){
		tree[d] = max(tree[ls(d)],tree[rs(d)]);
	}
	void push_down(int d){
		tree[ls(d)] = max(tag[d],tree[ls(d)]);
		tree[rs(d)] = max(tag[d],tree[rs(d)]);
		tag[ls(d)] = max(tag[ls(d)],tag[d]);
		tag[rs(d)] = max(tag[rs(d)],tag[d]);
	}
	void build(int l,int r,int d){
		tree[d] = NEGINF;
		tag[d] = NEGINF;
		if(l == r){
			return;
		}
		int mid = (l + r) >> 1;
		build(l,mid,ls(d));
		build(mid+1,r,rs(d));
	}
	void update(int L,int R,int v,int l,int r,int d){
		if(L <= l && r <= R){
			tag[d] = max(v,tag[d]);
			tree[d] = max(v,tree[d]);
			return;
		}
		int mid = (l + r) >> 1;
		push_down(d);
		if(L <= mid) update(L,R,v,l,mid,ls(d));
		if(R > mid) update(L,R,v,mid+1,r,rs(d));
		push_up(d);
	}
	int query(int pos,int l,int r,int d){
		if(l == r){
			return tree[d];
		}
		int mid = (l + r) >> 1;
		push_down(d);
		if(pos <= mid) return query(pos,l,mid,ls(d));
		else return query(pos,mid+1,r,rs(d));
	}
};

int a[maxn];
BIT bit;
int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i = 1;i <= n;i++) cin>>a[i];
	for(int i = 1;i <= n;i++) bit.add(i,a[i]);
	
	cin>>q;
	while(q--){
		int l, r;
		cin>>l>>r;
		Segtree ans;
		ans.build(1,n,1);
		for(int len = l;len <= r;len++){
			for(int L = 1;L+len-1 <= n;L++){
				int R = L+len-1;
				int res=bit.qrange(L,R);
				ans.update(L,R,res,1,n,1);
			}
		}
		unsigned long long res = 0;
		for(int i = 1;i <= n;i++){
			res = res ^ ((unsigned long long)i * (unsigned long long)ans.query(i,1,n,1));
		}
		cout<<res<<'\n';
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
