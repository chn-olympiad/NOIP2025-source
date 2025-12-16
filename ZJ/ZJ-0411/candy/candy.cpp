#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
struct node{
	int x , y;
	int sum , id;
};
node c[N];
bool cmp1(node a , node b){
	return a.sum < b.sum;
}
bool cmp2(node a , node b){
	return a.x < b.x;
}
signed main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	int n , m;
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> c[i].x >> c[i].y;
		c[i].sum = c[i].x + c[i].y;
		c[i].id = i;
	}
	int ans = 0;
	sort(c + 1 , c + n + 1 , cmp1);
	int now = c[1].sum , zhi1 = c[1].x , zhi2 = c[1].y;
	sort(c + 1 , c + n + 1 , cmp2);
	int cnt = 0 , ji = 0;
	if(now > m){
		for(int i=1;i<=n;i++){
			if(m >= c[i].x){
				ans++;
				m -= c[i].x;
			}
		}
		cout << ans << endl;
		return 0;
	}
	int lst = 0;
	for(int i=1;i<=n;i+=2){
		if(c[i].x + c[i + 1].x <= now && c[i].x + c[i + 1].x <= m && i + 1 <= n){
			ans += 2;
			m = m - c[i].x - c[i + 1].x;
		}else{
			lst = i;
			break;
		} 
	}
	//cout << "!!!" << m << " " << c[lst].x << " " << now << " " << ans << endl;
	//cout << m - (82 - 14) / 2 * now << endl;
	ans = ans + 2 * (m / now);
	m = m - now * (m / now); 
	
	if(m >= c[lst].x){
		ans++;
		m -= c[lst].x;
	}
	cout << ans << endl;
}
