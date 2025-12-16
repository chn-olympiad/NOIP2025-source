#include<bits/stdc++.h>
#define int long long
using namespace std;
int n , m;
int p , pp , ans , sum;
struct node{
	int x , y , id;
} a[100005];
bool cmp(node x , node y){
	if(x.x + x.y == y.x + y.y) return x.x < y.x;
	else return x.x + x.y < y.x + y.y;
}
bool cmp2(node x , node y){
	return x.x < y.x;
}
signed main(){
	freopen("candy.in" , "r" , stdin); 
	freopen("candy.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
	}
	sort(a + 1 , a + 1 + n , cmp);
	p = a[1].x + a[1].y;
	sort(a + 1 , a + 1 + n , cmp2);
	ans = m / p * 2;
	for(int i = 1 ; i <= n ; i++){
		if(m < a[i].x) break;
		m -= a[i].x;
		sum++;
		ans = max(ans , m / p * 2 + sum); 
	}
	cout << ans;
	return 0;
} 
