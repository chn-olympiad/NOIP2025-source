#include<bits/stdc++.h>
#define int long long
const int N = 1e5 + 5;
using namespace std;

priority_queue<int, vector<int>, greater<int> > q;
struct node{
	int x, y;
}a[N];

bool cmp(node a, node b){
	return a.x < b.x;
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	int mint = 1e18;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		mint = min(mint, a[i].x + a[i].y);
		q.push(a[i].x);
	}
	sort(a + 1, a + n + 1, cmp);
	int sum = 0, l = 0, cnt = 0;
	while(sum + a[l + 1].x <= mint && l + 1 <= n){
		sum += a[++l].x;
	}
	if(l > 2){
		cnt += l;
		m -= sum;
		while(l--) q.pop();
	}
	int p = m / mint;
	int k = m - (p * mint);
	cnt += p * 2;
	while(k >= q.top()){
		cnt++;
		k -= q.top();
		q.pop();
	}
	cout << cnt;
	return 0;
}
