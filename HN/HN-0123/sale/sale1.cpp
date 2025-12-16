#include<bits/stdc++.h>
using namespace std;
const int N = 5e3;

int id, T;

int n, m;
struct node{
	int x, y;
	int num;
}a[N + 1];
inline bool cmp(node x, node y){
	return x.x == y.x ? x.num < y.num : x.x < y.x;
}

bool b[N + 1];
node c[N + 1];
inline bool cmp1(node x, node y){
	return x.x == y.x ? b[x.num] > b[y.num] : x.x > y.x;
}
inline void output(){
	for(int i = 1; i <= n; ++ i){
		c[i].x = b[i] ? a[i].y : a[i].x;
		c[i].num = i;
	}
	sort(c + 1, c + n + 1, cmp1);
	for(int i = 1; i <= n; ++ i){
		cout << c[i].x << '(' << b[c[i].num] + 1 << ')' << ' ';
	} cout << '\n'; cout << '\n';
}
inline void Dfs(int m){
	if(m > n){
		output();
		return ;
	}
	Dfs(m + 1);
	b[m] = 1;
	Dfs(m + 1);
	b[m] = 0;
	return ;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	ios::sync_with_stdio(false);

	cin >> id >> T;
	T = 1;

	while(T --){
	
	cin >> n >> m;
	for(int i = 1; i <= n; ++ i){
		cin >> a[i].y;
		a[i].x = (a[i].y << 1);
		a[i].num = i;
	}

	Dfs(1);

	}

	return 0;
}
/*
8 7 6 4 4
*/