#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 10;

int n, m;
int o[N], pre[2][N];
int k;
bool flag1 = true, flag2 = true;
struct node{
	int x, y, id;
}a[N], b[N];
bool cmp1(node a, node b){ return a.x < b.x; }
bool cmp2(node a, node b){ return (a.x + a.y) < (b.x + b.y); }

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	for(int i = 1; i <= n; ++ i){
		cin >> a[i].x >> a[i].y, a[i].id = i;
		b[i] = a[i], o[i] = a[i].x;
		if(a[i].x ^ a[i].y) flag1 = false;
		if(a[i].x < a[i].y) flag2 = false;
	}
	
	if(n == 1){
		int ans = (m / (a[1].x + a[1].y)) * 2, res = m % (a[1].x + a[1].y);
		if(m > a[1].x) ++ ans;
		cout << ans;
		return 0;
	}
	
	if(flag1){
		sort(a + 1, a + 1 + n, cmp2);
		cout << (m / a[1].x);
		return 0;
	}
	
	if(flag2){
		sort(a + 1, a + 1 + n, cmp2);
		int ans = (m / (a[1].x + a[1].y)) * 2, res = m % (a[1].x + a[1].y);
		if(m > a[1].x) ++ ans;
		cout << ans;
		return 0;
	}
	
	if(n == 2){
		sort(a + 1, a + 1 + n, cmp2);
		cout << (m / (a[1].x + a[1].y)) * 2;
		return 0;
	}
	
	return 0;
}
