#include <bits/stdc++.h>
using namespace std;
const int _ = 8010;
int col[_], n, m, t, x, dep[_], siz[_];
bool son[_];
vector<int> to[_];
long long ans, as;
inline void dfs(int x, int bfr){
	dep[x] = dep[bfr] + 1;
	siz[x] = 1;
	bool f = 0;
	int mxlian = - 1;
	vector<int> cun;
	for(int i = 0; i < to[x]. size(); i ++){
		int y = to[x][i];
		if(! son[y]){
			siz[x] ++, siz[y] = 1;
			cun. push_back(y);
		}
		if(son[y]){
			dfs(y, x);
			siz[x] += siz[y];
			mxlian = max(mxlian, col[y]);
		}
	}
	for(int h = 0; h < cun. size(); h ++){
		col[cun[h]] = ++ mxlian;
	}
	col[x] = mxlian + 1;
	return ;
}
inline void dfss(int x){
	int mx = 0, mxp = 0;
	for(int i = 0; i < to[x]. size(); i ++){
		int y = to[x][i];
		if(siz[y] > mx){
			mx = siz[y], mxp = y;
		}
	}
	if(mxp){
		as += siz[mxp];
		dfss(mxp);
	}
	return ;
}
int main(){
freopen("tree.in", "r", stdin);//还剩25minutes喵，我真的太菜了wuwuwu，至少应该不会爆零了罢。
freopen("tree.out", "w", stdout);
ios::sync_with_stdio(0), cin. tie(0), cout. tie(0);
cin >> t;
while(t --){
	memset(dep, 0, sizeof(dep));
	memset(siz, 0, sizeof(siz));
	memset(col, 0, sizeof(col));
	memset(son, 0, sizeof(son));
	ans = as = 0;
	for(int i = 1; i <= n; i ++){
		to[i]. clear();
	}
	cin >> n >> m;
	for(int i = 2; i <= n; i ++){
		cin >> x;
		son[x] = 1;
		to[x]. push_back(i);
	}
	dfs(1, 0);
	for(int i = 1; i <= n; i ++){
		if(son[i]){
			ans += col[i] + 1;
		}
		else{
			ans += (col[i] == 0);
		}
	}
	as += siz[1];
	dfss(1);
	cout << max(ans, as) << '\n';
}
	return 0;
}
/*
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
