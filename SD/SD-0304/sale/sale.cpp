#include<iostream>
#include<algorithm>
using namespace std;

typedef long long ll;
const int N = 5e4 + 5, M = 10;
int , n, m, sum = 0;
struct t{
	double val;
	int p, a, r;
}ne[N];
int dp[M][M];

bool cmp(t a, t b){
	return a.val < b.val;
}
void dfs(int p, int w){
	if (p == n + 1){
		for (int i = 1; i <= n; ++i){
			ne[i].val = ne[i].a / ne[i].r;
			ne[i].p = i;
		}
		sort(ne + 1, ne + 1 + n, cmp);
		
	}
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c,t;
	cin >> c >> t;
	while(t --){
		sum = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		printf("Farewell\n");
	}
	
}
