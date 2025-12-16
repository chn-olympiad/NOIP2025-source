#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
#define debug cout << "debug" << endl;
using namespace std;

const int N = 1e5 + 5;
ll n, m, sum[N], res, cnt;
struct candy{
	int a, b;
}c[N];
ll ans;
bool cmp(candy x, candy y){
	if(x.a == y.a)
		return x.b < y.b;
	return x.a < y.a;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> c[i].a >> c[i].b;
		sum[i] = c[i].a + c[i].b;
	}
	sort(sum + 1, sum + n + 1);
	sort(c + 1, c + n + 1, cmp);
	for(int i = 1; i <= n; i++){
		if(res + c[i].a <= sum[1])
			res += c[i].a, cnt++;
		else break;
	}
	int flag = 0;
	if(cnt > 2){
		m -= res, ans += cnt;
		flag = cnt;
	}
	ans += m / sum[1] * 2, m %= sum[1];
	int f = 1;
	for(int i = 1 + flag; m >= 0; i++){
		int id = f;
		while(m > 0){
			if((id && m < c[i].a) || (!id && m < c[i].b)){
				cout << ans;
				return 0;
			}
			if(id) m -= c[i].a, ans++;
			else m -= c[i].b, ans++;
			id = (id + 1) % 2;
			if(c[i].b > c[i + 1].a && !id) break;
			if(c[i].a > c[i + 1].b && id) break;
		}
		if(i >= n && m > 0)
			i = 1 + flag, f = (f + 1) % 2;
	}
	cout << ans;
	return 0;
}
/*
Password:!noip@Nov29,2025:dream
2 10
4 1
3 3
4

3 15
1 7
2 3
3 1
8
严肃假掉了贪心。
倒闭啊啊啊啊只剩两个小时了。
#4过了。
#6#7。 
*/
