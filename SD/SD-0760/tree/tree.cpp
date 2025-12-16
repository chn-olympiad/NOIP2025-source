#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <bitset>

using namespace std;

const int N = 8010;

int n , m;
int h[N] , e[N] , ne[N] , idx;

void add(int a , int b) {
	e[idx] = b , ne[idx] = h[a] , h[a] = idx ++;
}

void bl1();
void slove() {
	memset(h , -1 , sizeof h); idx = 0;
	scanf("%d%d" , &n , &m);
	
	for(int i = 2 ; i <= n ; i ++) {
		int fa; scanf("%d" , &fa);
		add(fa , i);
	}
	
	if(n <= 18) {
		bl1();
		return;
	}
}



int bl1st[30] , bl1res;
bitset<30> bl1calc(int u) {
	bitset<30> now; now |= 1 << bl1st[u];
	for(int i = h[u] ; ~i ; i = ne[i]) {
		int j = e[i];
		
		now |= bl1calc(j);
	}
	int i = 0;
	for( ; i <= n ; i ++) {
		if(!now[i]) break;
	}
	bl1res += i;
	return now;
}
void bl1dfs1(int u , int& res) {
	if(u > n) {
		bl1res = 0;
		bl1calc(1);
		res = max(res , bl1res);
		return;
	}
	for(int i = 0 ; i <= n ; i ++) {
		bl1st[u] = i;
		bl1dfs1(u+1 , res);
	}
}
void bl1() {
	// [1-2]: 8pts
	int res = 0;
	bl1dfs1(1 , res);
	printf("%d\n" , res);
}

int main() {
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int T; scanf("%d" , &T);
	while(T --) slove();
	return 0;
}

