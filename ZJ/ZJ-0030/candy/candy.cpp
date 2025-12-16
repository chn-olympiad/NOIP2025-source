#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;

int n, m, tmp[N];
struct node{
	int x, y, sum;
}a[N];
bool cmp1(node a, node b){
	if(a.sum == b.sum)  return a.y < b.y;
	return a.sum < b.sum;
}
bool cmp2(node a, node b){
	return a.x < b.x;
}

signed main(){
	cin.tie(0) -> sync_with_stdio(0);
	
//	freopen("candy1.in", "r", stdin);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
	}
	sort(a + 1, a + n + 1, cmp1);
	int mn = a[1].sum, mny = a[1].y;
	
	sort(a + 1, a + n + 1, cmp2);
	int pos = 0, ans = 0;
	double sum = 0.0, aver = 1.0 * mn / 2.0;
	for(int i = 1; i <= n; i++){
		sum += a[i].x;
		if(1.0 * a[i].x > aver || sum / i > aver){
			sum -= a[i].x;
			ans = i - 1;
			pos = i;
			break;
		}
		if(sum == m){
			cout << i;
			return 0;
		}
		if(sum > m){
			cout << i - 1;
			return 0;
		}
	}
	
	m -= sum;
	
	ans += m / mn * 2;
	m = m % mn;
	
	int cnt = 0;
	tmp[++cnt] = mny;
	for(int i = pos; i <= n; i++){
		tmp[++cnt] = a[i].x;
	}
	sort(tmp + 1, tmp + cnt + 1);
	for(int i = 1; i <= cnt; i++){
		if(m > tmp[i]){
			m -= tmp[i], ans++;
			break;
		}  
	}
	cout << ans;
	return 0;
}
