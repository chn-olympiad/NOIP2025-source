#include<bits/stdc++.h>

#define int long long

using namespace std;

int n, m;
struct node{
	int x, y;
}c[100005];

int id = 0;
vector<int> b;

bool cmp(node X, node Y){
	return X.x < Y.x;
}

signed main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("candy.in",  "r", stdin); 
	freopen("candy.out", "w", stdout);
	
	int t = 1e18 + 5;
	
	cin>> n >> m;
	for(int i = 1; i <= n; i++){
		cin>> c[i].x >> c[i].y;
	}
	
	sort(c + 1, c + 1 + n, cmp);
	
	for(int i = 1; i <= n; i++){
		if(t > c[i].x + c[i].y){
			t = c[i].x + c[i].y;
			id = i;
		}
	}
	
	int ans = 0;
	for(int i = 1; i <= n; i++){
		if(c[i].x * 2 <= t){
			if(m >= c[i].x){
				m -= c[i].x;
				ans++;
			}
		}
	}
	
	int temp = m * 1.0 / t;
	ans += temp * 2;
	m -= temp * t;
	
	if(m >= c[id].y){
		ans++;
	}
	
	cout<< ans;
	
	return 0;
}
