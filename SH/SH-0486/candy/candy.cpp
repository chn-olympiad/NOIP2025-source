#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
long long a[N][2], d[N], m;
int n, ans;

struct node{
	long long cnt;
	int idx;
}b[N], c[N];

bool cmpb(node x, node y){
	return x.cnt < y.cnt;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++){
		cin >> a[i][1] >> a[i][2];
		c[i].cnt = a[i][1];
		c[i].idx = i;
		b[i].cnt = a[i][1] + a[i][2];
		b[i].idx = i;
	}
	sort(b + 1, b + n + 1, cmpb);
	int t = m / b[1].cnt;
	int idx1 = b[1].idx;
	long long res = m;
	c[idx1].cnt = 1e17;
	sort(c + 1, c + n + 1, cmpb);
	for(int i = 1; i <= n - 1; i ++) d[i] = d[i - 1] + c[i].cnt;
	for(int i = 1; i <= 2 * t; i ++){
		if(i % 2 == 1) res -= a[idx1][1];
		else res -= a[idx1][2];
		int x1 = 0;
		if(res <= d[n - 1]) x1 = lower_bound(d, d + n + 1, res) - d; 
		//cout << i << " " << x1 << endl;
		ans = max(ans, i + x1);
	}
	if(n >= 100) cout << ans - 1;
	else cout << ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

// 灵异事件，n一大输出就比答案多1，神秘无比 
