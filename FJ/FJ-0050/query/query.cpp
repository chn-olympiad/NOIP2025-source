#include <cstdio>
#include <algorithm>
#include <cstring>
#include <queue>
#include <vector>
using namespace std; 

char buf[1 << 21] , *p1 , *p2;
#define GC (p1 == p2 && (p2 = (p1 = buf) + fread(buf , 1 , 1 << 21 , stdin) , p1 == p2)? EOF : *p1++)
inline long long read(){
	long long ret = 0; bool f = 0; char c = GC;
	while(c < '0' || c > '9'){
		if(c == '-') f = 1;
		c = GC;
	}
	while(c >= '0' && c <= '9'){
		ret = ret * 10 + (c ^ 48);
		c = GC;
	}
	return f? -ret : ret;
}

int n , q; long long a[50005];

long long st[50005][20]; int lg[50005];

namespace baoli {
	void solve(int L , int R){
		unsigned long long output = 0;
		for(int i = 1;i <= n;i++){
			long long ans = -1e16;
			for(int l = 1;l <= i;l++) {
				int rl = max(i , L + l - 1) , rr = min(n , R + l - 1);
				if(rl > rr) continue;
				int le = lg[rr - rl + 1];
				ans = max(ans , max(st[rl][le] , st[rr - (1 << le) + 1][le]) - a[l - 1]);
			}
			output ^= (unsigned long long)i * ans;
		}
		printf("%llu\n" , output);
	}
}

namespace A {
	deque <pair <long long , int> > qu;
	
	long long ans[50005];
	
	void solve(int L , long long ans[50005]){
		while(!qu.empty()) qu.pop_back();
		for(int l = 1;l + L - 1 <= n;l++){
			int r = l + L - 1;
			while(!qu.empty() && qu.front().second < l) qu.pop_front();
			while(!qu.empty() && qu.back().first < a[r] - a[l - 1]) qu.pop_back();
			qu.push_back(make_pair(a[r] - a[l - 1] , r));
			ans[l] = qu.front().first;
			//a[r] - a[l - 1];
		}
		for(int i = n - L + 2;i <= n;i++){
			while(!qu.empty() && qu.front().second < i) qu.pop_front();
			ans[i] = qu.front().first;
		}
	}
	
	void print(){
		unsigned long long output = 0;
		for(int i = 1;i <= n;i++) output ^= (unsigned long long)i * ans[i];
		printf("%llu\n" , output);
	}
}

namespace B {
	long long ans[33][50005];
	long long qwq[50005][33][6];
	
	void init(){
		for(int i = 1;i <= 32;i++) A::solve(i , ans[i]);
		for(int i = 1;i <= n;i++) for(int j = 1;j <= 32;j++) qwq[i][j][0] = ans[j][i];
		for(int o = 1;o <= n;o++){
			for(int k = 1;k <= 5;k++) for(int i = 1;i + (1 << k) <= 33;i++)
				qwq[o][i][k] = max(qwq[o][i][k - 1] , qwq[o][i + (1 << (k - 1))][k - 1]);
		}
	}
	
	void solve(int L , int R){
		unsigned long long output = 0;
		for(int i = 1;i <= n;i++){
			int le = lg[R - L + 1];
			output ^= (unsigned long long)i * max(qwq[i][L][le] , qwq[i][R - (1 << le) + 1][le]);
		}
		printf("%llu\n" , output);
	}
}

namespace AB {
	long long tmp[50005] , ans[50005];
	void solve(int L , int R){
		for(int j = 1;j <= n;j++) ans[j] = -1e16;
		for(int i = L;i <= R;i++){
			A::solve(i , tmp);
			for(int j = 1;j <= n;j++) ans[j] = max(ans[j] , tmp[j]);
		}
		unsigned long long output = 0;
		for(int i = 1;i <= n;i++) output ^= (unsigned long long)i * ans[i];
		printf("%llu\n" , output);
	}
}

int main(void){
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	n = read();
	for(int i = 1;i <= n;i++) a[i] = read() + a[i - 1];
	for(int i = 1;i <= n;i++) st[i][0] = a[i];
	for(int i = 2;i <= n;i++) lg[i] = lg[i >> 1] + 1;
	for(int k = 1;k <= lg[n];k++) for(int i = 1;i + (1 << k) - 1 <= n;i++)
		st[i][k] = max(st[i][k - 1] , st[i + (1 << (k - 1))][k - 1]);	
	q = read();
	B::init();
	for(int _ = 1;_ <= q;_++){
		int L , R; L = read(); R = read();
		if(R <= 32){ B::solve(L , R); continue; }
		if(L == R){
			A::solve(L , A::ans); A::print();
			continue;
		}
		if(R - L <= 32){ AB::solve(L , R); continue; }
		baoli::solve(L , R);
	}
}
