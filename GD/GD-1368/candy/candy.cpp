#include<bits/stdc++.h>
#define int long long

using namespace std;

typedef array<int, 2> A2;

const int N = 2e5 + 10, INF = 1e18;

int n, m;
struct NODE{
	int x, y, sum, id;
	bool flag;
}A[N];

bool cmpx(NODE a, NODE b){
	if(a.x != b.x) return a.x < b.x;
}

void solve(){
	cin >> n >> m;
	int minsum = INF, minid = 0;
	for(int i = 1; i <= n; i++){
		cin >> A[i].x >> A[i].y, A[i].id = i;
		A[i].sum = A[i].x + A[i].y, A[i].flag = false;
		if(A[i].sum < minsum) minsum = A[i].sum, minid = i;
	}
	sort(A + 1, A + n + 1, cmpx);
	int res = 0;
	for(int i = 1; i + 1 <= n; i += 2){
		int tmpsum = A[i].x + A[i + 1].x;
		if(tmpsum < minsum && tmpsum <= m){
			A[i].flag = A[i + 1].flag = true;
			m -= tmpsum, res += 2;
		}
	}
	int x = m / minsum, y = m % minsum;
	res += x * 2;
	priority_queue<A2, vector<A2>, greater<A2>> Q;
	for(int i = 1; i <= n; i++){
		if(A[i].flag) Q.push({A[i].y, i}), A[i].flag = false;
		else Q.push({A[i].x, i}), A[i].flag = true;
	}
	while(true){
		int val = Q.top()[0], i = Q.top()[1]; Q.pop();
		if(val <= y){
			y -= val, res++;
			if(A[i].flag) Q.push({A[i].y, i}), A[i].flag = false;
			else Q.push({A[i].x, i}), A[i].flag = true;
		}else break;
	}
	cout << res << "\n";
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T = 1;
//	cin >> T;
	while(T--) solve();
	return 0;
}
