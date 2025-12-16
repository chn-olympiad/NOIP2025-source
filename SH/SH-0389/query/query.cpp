#include<iostream>
#include<vector>
#include<fstream>
std::ifstream fin("query.in");
std::ofstream fout("query.out");

int a[100005];
long long sum[100005];

#define nd node[now]
#define ndl node[now*2]
#define ndr node[now*2+1]
struct segnd{
	int l, r;
	long long va;
};
std::vector<segnd> node;
void pushdn(int now) {
	ndl.va = std::max(ndl.va, nd.va);
	ndr.va = std::max(ndr.va, nd.va);
}
void make(int st, int ed, int now = 1) {
	nd = {st, ed, -1000000000000000};
	if (st == ed) return;
	make(st, (st+ed)/2, now*2);
	make((st+ed)/2+1, ed, now*2+1);
}
void up(int st, int ed, long long va, int now =1) {
	if (nd.l >= st && nd.r <= ed) {
		nd.va = std::min(nd.va, va);
		return;
	}
	if (ndl.r >= st) {
		up(st, ed, va, now*2);
	}
	if (ndr.l <= ed) up(st, ed, va, now*2+1);
}
long long ret(int pos, int now = 1) {
	if (nd.l == nd.r) {
		return nd.va;
	}
	pushdn(now);
	if (ndl.r >= pos) return ret(pos, now*2);
	else return ret(pos, now*2+1);
}

int main() {
	int n; fin >> n;
	for (int i = 1; i <= n; ++i) {
		fin >> a[i]; sum[i] = sum[i-1] + a[i];
	}
	node.resize(4*n+3);
	int q; fin >> q;
	for (int i = 1; i <= q; ++i) {
		int l, r; fin >> l >> r;
		make(1, n);
		for (int j = 1; j <= n-l+1; ++j) {
			for (int k = j + l; k <= std::min(n, j+r); ++k) {
				up(j, k, sum[k] - sum[j-1]);
			}
		}
		unsigned long long out = 0;
		for (long long j = 1; j <= n; ++j) {
			long long tem = ret(j); 
			unsigned long long teml = tem;
			if (tem < 0) teml = (unsigned long long)1 << 64+tem;
			unsigned long long tempo = tem * j;
			out ^= tempo;
		}
		fout << out <<"\n";
	}
}
