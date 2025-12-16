#include<bits/stdc++.h>
using namespace std;namespace MAIN{
typedef long long ll;
const int N = 8005, M = 805;
int n;
ll m;
int arr[N][N];
ll res, ans;
ll val[N];
//bool book[N][N];
bitset<N> book[N];
inline int read(){
	int x = 0;char c = getchar();
	while(!isdigit(c)){
		c = getchar();
	}
	while(isdigit(c)){
		x = (x<<1) + (x<<3) + (c^48);
		c = getchar();
	}
	return x;
}
//inline ll work(){
//	int i = 0;
//	while(book[i]){
//		++i;
//	}
//	return i;
//}
inline void mex(int id){
	book[id][val[id]] = true;
//	if(arr[id][0] == 0){
//		if(val[id] == 0){
//			++res;
//		}
//		return ;
//	}
	for(int i = 1; i <= arr[id][0]; ++i){
		mex(arr[id][i]);
		book[id] |= book[arr[id][i]];
	}
	int i = 0;
	while(book[id][i]){
		++i;
	}
	res += i;
	return ;
}
void dfs(int id){
	if(id > n){
		for(int i = 1; i <= n; ++i){
			book[i] = 0;
//			printf("%lld ", val[i]);
		}
//		printf("\n");
		res = 0;
		mex(1);
		ans = max(ans, res);
		return ;
	}
	for(int i = n; i >= 0; --i){
		val[id] = i;
		dfs(id + 1);
	}
	return ;
}
void solve(){
	n = read();
	m = read();
	for(int i = 1; i <= n; ++i){
		arr[i][0] = 0;
	}
	for(int i = 2, f; i <= n; ++i){
		f = read();
		arr[f][++arr[f][0]] = i;
	}
//	if(m <= 2){
//		
//	}
//	memset(val, -1, sizeof(val));
	ans = 0;
	dfs(1);
	printf("%lld\n", ans);
	return ;
}
int main(){
//	freopen("tree.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	int t = read();
	while(t--){
		solve();
	}
	return 0;
}};
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12
*/
int main(){
	MAIN::main();
	return 0;
}
