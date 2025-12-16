#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3+10;
const int M = 1e4+10;
int n;
ll m;
ll maxx;
int num[3][N];
ll f[N][M];

// 暴力DFS算法 
void dfs(ll lft, int kid, int cnt){
	maxx = max(maxx, (ll)cnt);
//	cout << lft << " " << kid << " " << cnt << " " << maxx << '\n';
	if(kid > n) return ;
	// 更新再计算 
	bool t = 0; // 奇偶判断 d
	ll lftt = lft;
	// 不买
	dfs(lftt, kid+1, cnt);
	while(lft > 0){
		// 寻找最大购买此类糖果的数量
		if(lft - num[t][kid] < 0) break;
		lft -= num[t][kid];
		dfs(lft, kid+1, ++cnt);
		t = !t;
	}
	return ; 
}


ll up_A(){
	int minn = INT_MAX;
	for(int i = 1; i <= n; i++) minn = min(minn, num[0][i]);
	return (m/minn);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	bool Aflag = 1;
	for(int i = 1; i <= n; i++) {
		cin >> num[0][i] >> num[1][i];
		Aflag = (Aflag && num[0][i] == num[1][i]);
	}
	// 特殊A(tanxing) 15分 
	if(Aflag){
		cout << up_A();
		return 0;
	}
	// 暴力能拿25分(已成熟) 
	dfs(m, 1, 0);
	cout << maxx;
	
	return 0;
} 

/*
2 10
4 1
3 3



3 15
1 7
2 3
3 1



*/
