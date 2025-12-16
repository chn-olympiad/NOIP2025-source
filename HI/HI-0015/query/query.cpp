#include<bits/stdc++.h>
using namespace std;

const int N = 5e4 + 10;
const long long INF = N * (1e5 + 10);

struct Node{
	long long w;
	int idx;
};

int n, q;
int a[N];
long long sum[N];
deque<Node> rig;

void solve(int l, int r){
	long long res = 0, minn = INF;
	rig.clear();
	for(int i = l; i <= r; i++){
		while(rig.size() && rig.back().w < sum[i]){
			rig.pop_back();
		}
		rig.push_back((Node){sum[i], i});
	}
	for(int i = l; i <= r; i++){
		minn = minn > sum[i - 1] ? sum[i - 1] : minn;
		while(rig.front().idx < i){
			rig.pop_front();
		}
		res ^= i * (rig.front().w - minn);
	}
	cout << res << endl;
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for(int i = 0; i < q; i++){
		int l, r;
		cin >> l >> r;
		solve(l, r);
	}
	return 0;
}
