#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#define ll long long
#define debug cout << "debug" << endl;
using namespace std;

const int N = 5005, mod = 998244353;
int n, m, a[N], T, id, sum[N], ans, maxx;

//ll gsm(ll c, ll x){
//	ll ans = 1;
//	for(int i = 1; i <= x; i++)
//		ans *= c, ans %= mod;
//	return ans;
//}

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	cout << pow(2, n - m)<< endl;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> id >> T;
	while(T--) solve();
	return 0;
}
/*
第一次打NOIP希望能上迷惑行为大赏。
521223290
我仍然在 无人问津的阴雨霉湿之地。
和着雨音 唱着没有听众的歌曲。
人潮仍是 漫无目的的向目的地散去。
忙碌着 无为着 继续。
好久没听了写错了不要骂我qwq。 
我怎么记错结束时间了啊！！！！ 

0 1
3 2
1 3 5
6
*/
