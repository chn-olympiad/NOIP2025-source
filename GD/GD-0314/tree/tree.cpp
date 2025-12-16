#include <bits/stdc++.h>
#define fu(x , y , z) for(int x = y ; x <= z ; x ++)
using namespace std;
const int N = 8005;
int n , m , a[N] , fa[N] , flg[N][N] , ans;
vector<int> e[N];
set<int> s[N];
int sol (int x) {
	int sum = 0;
	for (auto i : e[x]) {
		if (i == fa[x]) continue;
		sum += sol (i);
		fu (j , 0 , n) {
			flg[x][j] += flg[i][j];
		}
	}
	flg[x][a[x]] = 1;
	fu (i , 0 , n) {
		if (flg[x][i] == 0) {
			sum += i;
			break;
		}
	}
	return sum;
}
void dfs (int x) {
	if (x > n) {
		fu (i , 0 , n) 
			fu (j , 0 , n) flg[i][j] = 0;
		ans = max (ans , sol (1));
	}
	else {
		fu (i , 0 , n) {
			a[x] = i;
			dfs (x + 1);
		}
	}
}
int main () {
	freopen ("tree.in" , "r" , stdin);
	freopen ("tree.out" , "w" , stdout);
	int T;
	scanf ("%d" , &T);
	while (T --) {
		ans = 0;
		scanf ("%d%d" , &n , &m);
		fu (i , 1 , n) e[i].clear ();
		fu (i , 2 , n) {
			scanf ("%d" , &fa[i]);
			e[fa[i]].push_back(i);
		}
		if (m == 1) {
			printf ("%d\n" , n + 1);
			continue;
		}
		dfs (1);
		printf ("%d\n" , ans);
	}
	return 0;
}
