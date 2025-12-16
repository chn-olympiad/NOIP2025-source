#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e6 + 5;

int n, m;
int minn = -1;
int id = 0, ans = 0;
bool vis[maxn];
bool fA = true;
struct Node{
	int x, y;
	bool operator<(const Node &temp)const{
		return x < temp.x; 
	}
}a[maxn];
priority_queue<int, vector<int>, greater<int>> q;

void fanA(){
	cout << m/(minn/2) << "\n";
}
signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) fA = false;
		if(minn == -1){
			minn = a[i].x + a[i].y;
		}else{
			if(minn > a[i].x + a[i].y){
				minn = a[i].x + a[i].y;
			}
		}
	}
	if(fA){
		fanA();
		return 0;
	}
	ans += 2 * (m/minn);//开始一轮一轮选 
	m = m % minn;//剩多少钱 
	//cout << ans << " " << id << " " << minn << " " << m << "\n";
	sort(a + 1, a + 1 + n);//排序反悔 
	for(int i = 1; i <= n; i++){
		if(a[i].x <= m){//能取就取 
			m -= a[i].x;
			ans++;
		}else{
			if(i == n) continue;//有下一个 
			if(a[i].x + a[i + 1].x < minn){//换了更优 
				m = m + minn - a[i].x - a[i + 1].x;
				i++;
			}else{
				break;
			}
		}
	}
	cout << ans << "\n";
	return 0;
}
/*
!noip@Nov29,2025:dream
2 10
4 1
3 3

3 15
1 7
2 3
3 1

6 14
1 1005
3 100
1 1006
2 1002
3 4
2 5

5 13
2 2
3 3
4 4
3 3
2 2
*/
