#include<bits/stdc++.h>
#define ll long long
#define inf 0x666ccf666ccf
#define mem(a , b) memset(a , b , sizeof a)
using namespace std;
const int N = 1e5+10;
ll n , m;
struct Evernight{
	ll x , y;
	ll num;
	ll i;
	bool operator < (const Evernight & o) const {
		return x < o.x;
	}
}a[N] , km;
Evernight min(Evernight a , Evernight b) {
	if(a.num == b.num) {
		if(a.x < b.x) {
			return b;
		}
		return a;
	}
	if(a.num < b.num) {
		return a;
	}
	return b;
}
ll ans , cnt;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	cin >> n >> m;
	km.num = inf;
	for(int i = 1 ; i <= n ; i++) {
		cin >> a[i].x >> a[i].y;
		a[i].num = a[i].x + a[i].y;
		a[i].i = i;
		km = min(km , a[i]);
	}
//	cout << km.num;
	sort(a + 1 , a + 1 + n);
	ll miao = m;
	cnt = (miao / km.num) * 2;
	miao %= km.num;
//	cout << cnt;
	ll qwq = cnt;
	ll i = 1;
//	bool f=0;
	for(i = 1 ; i <= n ; i++) {
		ll x = a[i].x;
//		if(a[i].i == km.i) f = 1;
		if(miao - x >= 0) {
//cout << x << ' ';
			miao -= x;
			cnt++;
		}
		else break;
	}
	ans = cnt;
	while(qwq--) {
		miao += km.num;
		cnt -= 2;
		for(; i <= n ; i++) {
			ll x = a[i].x;
//			if(a[i].i == km.i) f = 1;
			if(miao - x >= 0) {
				miao -= x;
				cnt++;
			}
			else break;
		}
		ans = max(ans , cnt);
		if(i >= n) break;
	}
	cout << ans;
	return 0;
}
// 然后就会发现，最优答案基本在 case 2
// 所以就是优先单买，最后在群买
// 那个临界点是哪里呢？我猜想是 x*2 >= km.num 时，但是错了
// 那就枚举呗，看看每次群买的时间点
// 正解好像是三分，但是我不会awa
// 其实xsj算法的发明就是一道神秘三分题，xsj跑了三遍双指针做的
// 拜谢xsj大佬 --> kongxin22(Luogu) 
// 完蛋，忘开自动保存了，没法回溯了
// 就这样叭~ 
//
// 10:28 大样例都过了，我还是太菜了，两个小时才过掉T1
// 下面是重构之前的史山代码
// 喵喵喵 
// 
//ll ans = 0 , cnt = 0;
//ll a[N][2];
//struct Node{
//	ll num , i;
//	bool f;
//	Node(ll x , ll i , bool f=0) : num(x) , i(i) , f(f) {}
//	bool operator < (const Node & o) const {
//		if(num ^ o.num)	return num > o.num;
//		return a[i][!f] > a[o.i][!o.f];
//	}
//};
//struct Evernight{
//	ll x , y , num;
//	bool operator < (const Evernight&a) const {
//		return x < a.x;
//	}
//}b[N] , km;
//priority_queue<Node> q;
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(NULL);
//	freopen("candy1.in" , "r" , stdin);
////	freopen("candy.out" , "w" , stdout);
//	cin >> n >> m;
//	km.num = inf;
//	for(int i = 1 ; i <= n ; i++) {
//		cin >> a[i][0] >> a[i][1];
//		b[i].x = a[i][0] ;
//		b[i].y = a[i][1] ;
//		if(a[i][0] + a[i][1] < km.num) {
//			km.num = a[i][0] + a[i][1];
//			km.x = a[i][0];
//			km.y = a[i][1];
//		}
//		q.push(Node(a[i][0] , i));
//	}
//	ll miao = m;
//	cnt = 0;
//	// xsj算法：一遍不行就多来几遍，分类讨论大佬
//	// case 1:优先看和最小的，剩下的钱单买
//	// case 2:优先单买，剩下的看和最小的
//	// case 3:贪心选择价值最小的唐
//	// 目前能想到的情况就这几种，或者还有只排序的做法？ 
//	// md，这题咋这么唐 
//	sort(b + 1 , b + 1 + n);
//// case1
//	cnt += (miao/km.num) * 2;
//	miao %= km.num;
//	for(int i = 1 ; i <= n ; i++) {
//		ll x = b[i].x;
//		if(miao - x >= 0) {
//			miao -= x;
//			cnt++;
//		}
//		else break;
//	}
//	cout << cnt << ' ';
//	ans = max(cnt , ans);
//	miao = m;
//	cnt = 0;
//// case2
//bool f = 0;
//	for(int i = 1 ; i <= n ; i++) {
//		ll x = b[i].x;
//		if(x*2 > km.num) break;
//		if(b[i].x == km.x && b[i].y == km.y) f = 1;
//		if(miao - x >= 0) {
//			miao -= x;
//			cnt++;
//		}
//		else break;
//	}
////	cout << miao << '|' << cnt << '|';
//	if(f) {
//		ll y = km.y;
//		if(miao - y >= 0) {
//			miao -= y;
//			cnt++;
//		}
//	}
//	cnt += (miao/km.num) * 2;
//	cout << cnt << ' ';
//	ans = max(cnt , ans);
//	miao = m;
//	cnt = 0;
//// case3 ，一开始写的	
//	while(1) {
//		Node tmp = q.top();
//		q.pop();
//		bool f = tmp.f;
//		ll x = tmp.num;
////		cout << x << ' ';
//		if(miao - x >= 0) {
//			miao -= x;
//			cnt++;
//			q.push(Node(a[tmp.i][!f] , tmp.i , !f));
//		}
//		else break;
//	}
//	ans = max(ans , cnt);
//	cout << cnt << ' ';
//	cout << ans;
//	return 0;
//}
