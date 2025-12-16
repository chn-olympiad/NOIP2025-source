#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5050, NN = 5e4+10, M = 10010, MOD = 998244353;
int n;
int m;
int c, t;
int a[N], w[N], p[N], k[N];

bool cmp(int x, int y){
	if(a[x] * w[y] == a[y] * w[x]){
		if(a[x] == a[y]){
			return x < y;
		}
		return a[x] > a[y];
	}
	return a[x] * w[y] >= a[y] * w[x];
}

int maxx1;
void dfs1(int lft, int id, int cnt){
	if(id == n+1) return;
	cout << lft << " " << id << " " << cnt << " \n";
	maxx1 = max(maxx1, cnt);
	
	dfs1(lft, id+1, cnt);
	while(lft > 0){
		if(lft - w[id] < 0) break;
		lft -= w[id];
		dfs1(lft, id+1, ++cnt);
	}
}

bool check(){
	sort(k+1, k+n+1, cmp);
	int mm = m, toto = 0;
	for(int i = 1; i <= n; i++){
		if(w[k[i]] <= mm){
			mm -= w[k[i]];
			toto += a[k[i]];
		}
	}
	dfs1(m, 1, 0);
	return  maxx1 == toto;
}

int ans = 0;
void dfs2(int id){
	if(id == n) {
		if(check()) ans++;
	}else{
		w[id] = 1;
		dfs2(id+1);
		w[id] = 2;
		dfs2(id+1);
	}
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	freopen("sale.in", "r", stdin);
//	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	
	for(int i = 1; i <= n; i++) k[i] = i;
	
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		dfs2(1);
		cout << ans << '\n';
	}
	return 0;
} 


/*
0 1
3 2
1 3 5



*/
