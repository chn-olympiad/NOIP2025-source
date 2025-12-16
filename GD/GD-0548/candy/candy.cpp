#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
const int INF = 0x3f3f3f;
#define ll long long 

ll n , m, ans = 0;
struct node{
	int x , y , z2 , z3 , vis;
}c[N];

bool cmp(node a , node b){
	return a.x < b.x;
}

bool cmp2(node a , node b){
	int ax , bx;
	if(a.vis == 1) ax = a.x;
	else if(a.vis == 2) ax = a.y;
	if(b.vis == 1) bx = b.x;
	else if(b.vis == 2) bx = b.y;
	return ax < bx; 
}

int main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	cin >> n >> m;
	int min2 = INF , min3 = INF;
	for(int i = 1 ; i <= n ; i++){
		c[i].vis = 1;
		cin >> c[i].x >> c[i].y;
		c[i].z2 = c[i].x + c[i].y;
		if(min2 > c[i].z2) min2 = c[i].z2;
	}
	sort(c + 1 , c + n + 1 , cmp);
	int cnt = 0 , sum = 0;
	vector<int> v;
	for(int i = 1 ; i <= n ; i++){
		sum += c[i].x;
		if(sum <= min2){
			v.push_back(i);
			cnt++;
		} 
		else{
			sum -= c[i].x;
			break;
		} 
	}
	if(cnt >= 2) {
		ans += cnt;
		m -= sum;
		for(int i = 0 ; i < v.size() ; i++){
			c[v[i]].vis = 2;
		}
	}
	int idx = 0;
	for(int i = 1 ; i <= n ; i++){
		if(c[i].vis == 1) c[i].z3 = c[i].x + c[i].y + c[i].x;
		else if(c[i].vis == 2) c[i].z3 = c[i].y + c[i].x + c[i].y;
		if(min3 > c[i].z3){
			min3 = c[i].z3;
			idx = i;
		} 
	} 
	ll k = m / min2 - 1;
	ans += k * 2;
	m -= (m / min2 - 1) * min2;
	if(min3 <= m){
		ans += 3;
		m -= min3;
		if(c[idx].vis == 2) c[idx].vis = 1;
		else if(c[idx].vis == 1) c[idx].vis = 2;
	}else{
		ans += 2;
		m -= min2;
	} 
	sort(c + 1 , c + n + 1 , cmp2);
	for(int i = 1 ; i <= n ; i++){
		if(c[i].vis == 1 && m - c[i].x >= 0) {
			m -= c[i].x;
			ans++;
		}else if(c[i].vis == 2 && m - c[i].y >= 0){
			m -= c[i].y;
			ans++;
		}else {
			break;
		}
	}
	cout << ans << endl;
	return 0;
} 

/*





*/
