#include<bits/stdc++.h>
using namespace std;
/*
small:
j:0-(m-1)
b:bitset<n>
dp[b^(1<<i)][k+(b[i]?x[i]:y[i])] = dp[b][k]+1;
O(2^n*m)
25pts

A:
m/min(x)
O(n)
15 pts

B:

*/
struct S_small {
	//O(m*n*2^n)
	int dp[2000][50];
	int solve(int n,int m,int* x,int* y) {
		unsigned limit = 1U<<n;
		for(int k=0; k<=m; k++) {
			for(unsigned b=0; b<limit; b++) {
				for(int i=0; i<n; i++) {
					auto nk = k+(b&(1U<<i)?y[i]:x[i]);
					if(nk<=m) dp[b^(1U<<i)][nk]=max(dp[b^(1U<<i)][nk],dp[b][k]+1);
				}
			}
		}
		int ans = 0;
		for(unsigned b=0; b<limit; b++) {
			for(int k=0; k<=m; k++) {
				ans=max(ans,dp[b][k]);
			}
		}
		return ans;
	}
};
struct S_A {
	//O(n)
	int solve(int n,int m,int* x,int* y) {
		int z = INT_MAX;
		for(int i=0; i<n; i++) {
			z=min(z,x[i]);
		}
		return m/z;
	}
};
static constexpr int max_n = 1e5+7;
struct S_last {
	//O(m/min{x,y}*log(n))
	struct SegmentTree {
		int value;
		int size;
		SegmentTree* parent;
		SegmentTree* left;
		SegmentTree* right;
		SegmentTree* min_index;
		SegmentTree(int s) : size(s),value(0),parent(nullptr),left(nullptr),right(nullptr),min_index(nullptr) {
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
					parent->min_index = (value<o->value?this:o);
					parent->value = min(value,o->value);
					parent->pushup();
				} else {
					parent->value = value;
					parent->min_index = this;
					parent->pushup();
				}
			}
		} 
		int indexOfChild(SegmentTree* child) {
			return(child == left?0:size>>1);
		}
		int index() {
			return (parent?parent->index()+parent->indexOfChild(this):0);
		}
	};
	SegmentTree* t;
	bitset<max_n> status; 
	long long solve(int n,long long m,int* x,int * y) {
		t = new SegmentTree(n);
		for(int i=0;i<n;i++) {
			auto a = t->find(i);
			a->value = x[i];
			a->pushup();
		}
		long long cnt=0;
		while(true) {
			int minn = t->value;
			if(minn > m) {
				break;
			}
			m-=minn;
			cnt++;
			auto idx = t->min_index->index();
			if(!status[idx]) {
				status[idx] = 1;
				t->min_index->value = y[idx];
				t->min_index->pushup();
			} else {
				status[idx] = 0;
				t->min_index->value = x[idx];
				t->min_index->pushup();
			}
		}
		return cnt;
	}
};
union Solution {
	S_small small;
	S_A a;
	S_last l;
	Solution() {}
	~Solution() {} 
} g_solu;
int g_x[max_n];
int g_y[max_n];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d %lld",&n,&m);
	for(int i=0;i<n;i++) {
		scanf("%d %d",g_x+i,g_y+i);
	}
	long long ans;
	if(n < 20) {
		ans = g_solu.small.solve(n,m,g_x,g_y);
	} else {
		bool flag = true;
		for(int i=0;i<n;i++) {
			if(g_x[i]!=g_y[i]) {
				flag=false;
				break;
			}
		}
		if(flag) {
			ans = g_solu.a.solve(n,m,g_x,g_y);
		} else {
			ans = g_solu.l.solve(n,m,g_x,g_y);
		}
	}
	cout<<ans<<endl;
}
