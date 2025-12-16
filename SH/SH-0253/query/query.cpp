#include<bits/stdc++.h>
using namespace std;
void prepare(long long* a, int n, long long* r) {
	for(int i=1; i<n; i++) {
		a[i] += a[i-1];
	}
	for(int i=0; i<n; i++) {
		int j=i+1;
		r[i] = a[j-1];
		for(int k=j; k<=n-k; k++) {
			r[i] = max(r[i],a[j+k-1]-a[k-1]);
		}
	}
}
struct SegmentTree {
	long long value;
	int size;
	SegmentTree* parent;
	SegmentTree* left;
	SegmentTree* right;
	SegmentTree(int s) : size(s),value(0),parent(nullptr),left(nullptr),right(nullptr) {
	}
	SegmentTree* getR() {
		if(right) {
			return right;
		} else {
			right=new SegmentTree(size-(size>>1));
			right->parent=this;
			return right;
		}
	}
	SegmentTree* getL() {
		if(left) return left;
		else {
			left=new SegmentTree(size>>1);
			left->parent=this;
			return left;
		}
	}
	SegmentTree* find(int n) {
		if(size==1) return this;
		auto split = size>>1;
		if(n>=split) {
			return getR()->find(n-split);
		} else {
			return getL()->find(n);
		}
	}
	SegmentTree* other_child(SegmentTree* child) {
		return(child == left?right:left);
	}
	void pushup() {
		if(parent) {
			auto o = parent->other_child(this);
			if(o) {
				parent->value = max(value,o->value);
				parent->pushup();
			} else {
				parent->value = value;
				parent->pushup();
			}
		}
	}
	long long query(int l,int r) {
		if(l == r) return 0;
		if(l == 0 && r == size) {
			return value;
		}
		auto split = size>>1;
		if(r<=split) {
			return getL()->query(l,r);
		}
		if(l>=split) {
			return getR()->query(l-split,r-split);
		}
		return max(getL()->query(l,split), getR()->query(0,r-split));
	}
	int indexOfChild(SegmentTree* child) {
		return(child == left?0:size>>1);
	}
	int index() {
		return (parent?parent->index()+parent->indexOfChild(this):0);
	}
};
const int N = 5e4+7;
SegmentTree t(N);
long long a[N];
long long b[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=0; i<n; i++) {
		scanf("%lld",a+i);
	}
	prepare(a,n,b);
	for(int i=0; i<n; i++) {
		auto x = t.find(i);
		x->value = b[i];
		x->pushup();
	}
	int q;
	scanf("%d",&q);
	unsigned long long ans = 0;
	for(int i=0; i<q; i++) {
		int lj,rj;
		scanf("%d %d",&lj,&rj);
		ans ^= ((unsigned long long) t.query(lj-1,rj)) * (i+1);
	}
	printf("%llu",ans);
	return 0;
}
