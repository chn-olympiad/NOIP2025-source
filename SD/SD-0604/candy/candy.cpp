#include <bits/stdc++.h>
using namespace std;
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define pii pair<int, int>
using ll = long long;
using ull = unsigned long long;
const int mod = 998244353, MAXN = 1e5 + 3, sec = 900;
int ti;
ll qpow(ll a, ll b){
	ll res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
/*
!noip@Nov29,2025:dream
*/
/*
luogu: __qp__
这大概是我第一次也是最后一次参加NOIP了吧
猛攻T1无果 没看出T2 m=2n - 2的性质
盲猜自己有0等奖
一起学习的同学大多早已退役，有些又变得望尘莫及 只剩自己坚守 
学了2年连蓝勾都没有 自己成为高一老年选手 
退役了 
感谢一路上各个朋友间的陪伴
感谢zzl,元首,zjy,xkl,gbr等在役大佬 
特别感谢tgg和kunzi 

*/
int n;
ll m;
struct node{
	int x, y, id;
	ll val;
}a[MAXN];
bool cmpA(node a, node b){
	return a.x < b.x;
}
bool cmpB(node a, node b){
	if(a.val == b.val){
		if(a.x == b.x){
			return a.y < b.y;
		}
		return a.x < b.x;
	}
	return a.val < b.val;
}
bool cmpx(node a, node b){
	return a.x < b.x;
}
bool cmp(node a, node b){
	return a.val < b.val;
}
int main(){
	IOS
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	ll base = LLONG_MAX;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
		a[i].val = a[i].x + a[i].y;
		base = min(base, a[i].val);
	}
//	base /= 2;
	//A
	/*
	sort(a + 1, a + n + 1, cmpA);
	ll res = 0;
	for(int i = 1;i <= n;i++){
		if(m < a[i].x) break;
		res += (m / a[i].x);
		m %= a[i].x;
	}
	cout << res;
	*/
	
	//B
	
	sort(a + 1, a + n + 1, cmpB);
	ll res = 0;
	for(int i = 1;i <= n;i++){
		if(m < a[i].val) break;
		res += (m / a[i].val) * 2;
		m %= a[i].val;
	}
	sort(a + 1, a + n + 1, cmpx);
	int i = 1;
	while(a[i].x <= m && i <= n){
		m -= a[i].x;
		i++;
		res++;
	}
	cout << res;
	return 0;
}
/*
2 8
4 5
1 10
*/

