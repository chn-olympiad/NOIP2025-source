#include<bits/stdc++.h>
using namespace std;

const int N = 1e5;
struct Node{
	long long maxn = -1e10;
}v[N+5];

struct Lazy{
	long long chg_mx = -1e10;
};

struct pt{
	int left,rght,mid;
	Node val = Node();
	Lazy tag = Lazy();
}tree[4*N+5];

void apply_lz(Node &Nd,const Lazy &lz){
	Nd.maxn = max(Nd.maxn,lz.chg_mx);
}

void merge_lz(Lazy &son,const Lazy &fa){
	son.chg_mx = max(son.chg_mx,fa.chg_mx);
}

Node merge(const Node &lft,const Node &rgh){
	Node res = Node();
	res.maxn = max(lft.maxn,rgh.maxn);
	return res;
}

void apply(int tx,const Lazy &lz){
	apply_lz(tree[tx].val,lz);
	merge_lz(tree[tx].tag,lz);
}

void pushdown(int tx){
	apply(tx<<1,tree[tx].tag);
	apply(tx<<1|1,tree[tx].tag);
	tree[tx].tag = Lazy();
}

void pushup(int tx){
	tree[tx].val = merge(tree[tx<<1].val,tree[tx<<1|1].val);
}

void build(int tx,int l,int r){
	tree[tx].left = l;
	tree[tx].rght = r;
	tree[tx].mid = (l+r)>>1;
	if(l == r){
		tree[tx].val = v[l];
		return ;
	} 
	build(tx<<1,l,(l+r)>>1);
	build(tx<<1|1,((l+r)>>1)+1,r);
	pushup(tx);
}

void update(int tx,int l,int r,const Lazy &lz){
	if(l <= tree[tx].left and tree[tx].rght <= r){
		apply(tx,lz);
		return ;
	}
	pushdown(tx);
	if(l <= tree[tx].mid) update(tx<<1,l,r,lz);
	if(r > tree[tx].mid) update(tx<<1|1,l,r,lz);
	pushup(tx);
}

Node query(int tx,int l,int r){
	if(l <= tree[tx].left and tree[tx].rght <= r){
		return tree[tx].val;
	}
	pushdown(tx);
	Node res = Node();
	if(l <= tree[tx].mid) res = merge(res,query(tx<<1,l,r));
	if(r > tree[tx].mid) res = merge(res,query(tx<<1|1,l,r));
	return res;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0); 
	int n; 
	cin >> n;
	
	vector<int> a(n+5),sum(n+5,0);
	for(int i=1;i<=n;i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
		v[i] = Node();
	}
	
	
	int q; cin >> q;
	
	auto planA = [&]{
		while(q--){
			build(1,1,n);
			int L,R;
			cin >> L >> R;
			for(int len=L;len<=R;len++){
				for(int l=1;l+len-1<=n;l++){
					int r = l + len - 1;
					int tsum = sum[r] - sum[l-1];
					Lazy lz = Lazy(); lz.chg_mx = tsum;
					update(1,l,r,lz);
				}
			}
			unsigned long long ans = 0;
			for(int i=1;i<=n;i++){
				Node res = query(1,i,i);
				ans = ans^(1ull*i*res.maxn);
			}
			cout << ans << '\n';
		}
	};
	
	planA();
	
	return 0;
}
