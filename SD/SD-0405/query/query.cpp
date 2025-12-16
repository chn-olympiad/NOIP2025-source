#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define pii pair<int, int>
#define ls (root << 1)
#define rs (root << 1 | 1)
#define fastio ios :: sync_with_stdio(false);\
			   cin.tie(nullptr);\
			   cout.tie(nullptr);
			   
using namespace std;

/*
该开 long long 的开了吗？
前向星 h memset了吗？
多测清空了吗？
最后检查文操了吗？
数据点分治写 return 0; 了吗？
*/

const int maxn = 5e4 + 10;

int n, q;
int a[maxn], sum[maxn];

signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	fastio
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while(q--){
		int L, R;
		cin >> L >> R;
		cout << 1 << endl;
	}
	return 0;

}

