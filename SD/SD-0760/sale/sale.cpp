#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>

using namespace std;

typedef long long LL;
struct Node {
	LL v; int w , id;
}; 

const int N = 5e3+10;
const LL MOD = 998244353;

int n; LL m;
LL a[N];

bool cmp(const Node& a , const Node& b) {
	if(a.v*b.w != b.v*a.w) return a.v*b.w > b.v*a.w;
	if(a.v != b.v) return a.v > b.v;
	return a.id < b.id;
}

void bl1();
void slove() {
	scanf("%d%lld" , &n , &m);
	for(int i = 1 ; i <= n ; i ++) {
		scanf("%lld" , &a[i]);
	}
	
	if(n <= 10) {
		bl1();
		return;
	}
}

bool bl1st[15];
LL bl1res , bl1f[35];
Node bl1a[15]; 
void bl1dfs(int u) {
	if(u > n) {
		for(int i = 1 ; i <= n ; i ++) {
			bl1a[i] = {a[i] , bl1st[i]+1 , i};
		}
		sort(bl1a+1 , bl1a+n+1 , cmp);
		LL tmpw = m , tmpv = 0;
		for(int i = 1 ; i <= n ; i ++) {
			if(tmpw >= bl1a[i].w) {
				tmpw -= bl1a[i].w; tmpv += bl1a[i].v;
			}
		}
		memset(bl1f , 0 , sizeof bl1f);
		for(int i = 1 ; i <= n ; i ++) {
			for(int j = m ; j >= bl1a[i].w ; j --) {
				bl1f[j] = max(bl1f[j] , bl1f[j-bl1a[i].w]+bl1a[i].v);
			}
		}
		
		if(tmpv == bl1f[m]) {
			bl1res = (bl1res + 1) % MOD;
		}
		return;
	}
	
	bl1st[u] = 0;
	bl1dfs(u+1);
	
	bl1st[u] = 1;
	bl1dfs(u+1);
}

void bl1() {
	// [1-5]: 20pts
	bl1res = 0;
	bl1dfs(1);
	printf("%lld\n" , bl1res);
}

int main() {
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	
	int ID , T; scanf("%d%d" , &ID , &T);
	while(T --) slove(); 
	return 0;
}

