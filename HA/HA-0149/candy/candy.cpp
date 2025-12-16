#include <bits/stdc++.h>
using namespace std;
inline int readi() {
	int s = 1, v = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') s = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		v = (v<<1)+(v<<3) + (ch^'0');
		ch = getchar();
	}
	return s * v;
}
inline long long readll() {
	long long s = 1, v = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') s = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		v = (v<<1)+(v<<3) + (ch^'0');
		ch = getchar();
	}
	return s * v;
}

const int MAX_N = 1e5 + 114;
const int inf = (1<<31) - 1;
int ca[MAX_N][3];
int state[MAX_N];
inline void state_flip(int x) {
	if (state[x] == 0) state[x] = 1;
	else state[x] = 0;
}

struct node_t {
	int id, sum;
	bool is_pair; // 1 for pair, 0 for single
	bool operator<(const node_t& b) const {
		if (sum == b.sum) {
			if (is_pair && b.is_pair) return ca[id][ state[id] ] > ca[b.id][ state[b.id] ];
			else if ((!is_pair) && (!b.is_pair)) ;
			else if (is_pair) return true;
			else return false;
		}
		return sum > b.sum;
	}
};
priority_queue<node_t> pq;

long long tot, cost;


int main() {
	// freopen
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	int n = readi();
	long long m = readll();
	
	for (int i = 1; i <= n; i++) {
		ca[i][0] = readi();
		ca[i][1] = readi();
		// ca[i][2] = 0; state[i] = 0;
		pq.push({i, ca[i][0] + ca[i][1], true});
		pq.push({i, 2 * ca[i][0], false});
	}
	
	node_t last, prev, prev2;
	prev.id = 0;
	prev2.id = 0;
	while (cost < m) {
		node_t hd = pq.top();
		pq.pop();
		
		last = hd;
		if (prev.id != 0 && prev.id != hd.id) prev2 = prev;
		prev = hd;
		
		if (hd.is_pair) {
			cost += hd.sum;
			tot += 2;
			pq.push(hd);
		} else {
			cost += hd.sum / 2;
			state_flip(hd.id);
			hd.sum = 2 * ca[hd.id][ state[hd.id] ];
			pq.push(hd);
			tot += 1;
		}
	}
	
	if (cost > m) {
		if (last.is_pair) {
			int mn1 = inf;
			for (int i = 1; i <= n; i++) {
				mn1 = min(mn1, ca[i][ state[i] ]);
			}
			
			state_flip(prev2.id);
			int mn2 = inf;
			for (int i = 1; i <= n; i++) {
				mn2 = min(mn2, ca[i][ state[i] ]);
			}
			
			if ((long long)mn1 + cost - last.sum <= m) {
				tot -= 1;
			} else if ((prev2.id != 0) && ((long long)mn2 + cost - prev2.sum <= m)) {
				tot -= 1;
			} else tot -= 2;
		} else {
			tot -= 1;
		}
	}
	printf("%lld\n", tot);
	
	return 0;
}