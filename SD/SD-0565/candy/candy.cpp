#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define PII pair<int, int>
#define mset(_, __) memset(_, __, sizeof(_))
using namespace std;

const int N = 1e5 + 9;
ll n, m;
struct node {
	ll a, b, c;
	int id;
} p[N];
ll cnt = 0, sum = 0, res1 = 0, res2 = 0;

bool cmp1(node u, node v) {
	return u.c < v.c;
}

bool cmp2(node u, node v) {
	return u.a < v.a;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i ++) {
    	cin >> p[i].a >> p[i].b;
    	p[i].c = p[i].a + p[i].b;
    	p[i].id = i;
	}
	sort(p + 1, p + n + 1, cmp1);
//	cout << p[1].c << '\n';
	ll cura = p[1].a, curb = p[1].b;
	cnt = m / p[1].c;
	sum = cnt * p[1].c;
	cnt *= 2;
	bool f = 0;
//	int pos1 = p[1].id;
//	if (sum + p[1].a <= m) {
//		sum += p[1].a;
//		cnt ++;
//		f = 1;
//	} 
//	cout << cura << ' ' << curb << '\n';
//	cout << cnt << '\n' << sum << '\n';
	res1 = res2 = cnt;
	sort(p + 1, p + n + 1, cmp2);
	
//	for (int i = 1; i <= n; i ++) {
//		cout <<p[i].a << ' ' << p[i].b << '\n';
//	}
	
	for (int i = 1; i <= n; i ++) {
//		ll k = (f == 0) ? curb : cura;
//		if (sum - k + p[i].a > m) break;
//		sum += p[i].a, cnt ++;
//		if (p[i].a < k) {
//			sum -= k, sum += p[i].a;
//			f = (f == 1) ? 0 : 1;
//		}
//		if (sum > m) break;

		while (m - sum < 0) {
			ll k = (f == 0) ? curb : cura;
			f = (f == 1) ? 0 : 1;
			sum -= k;
			cnt --;
		}
		sum += p[i].a;
		cnt ++;
		res2 = max(res2, cnt);
	}
	if (sum > m) res2 --;
	
	cout << max(res1, res2) << '\n';
//	cout << sum << '\n';

    return 0;
}

/*

Love_Nahida_Forever
RP++

!noip@Nov29,2025:dream

T1 try2  final version

如果我们某一次否决了选择某一种的第一颗糖果，那么我们以后一定不会再选它
也就是说，所有糖果只有两种情况:选 / 不选 
有用吗?
为什么不直接看两种价格和?
大样例出现问题
还有 coner case
woc 怎么大样例过了小样例没过 
全过了！！！！！！！！！！ 
好像是我第一次切 T1 wwww 

纳西妲保佑 T1 别挂分 
Genshin UID:321376141
草神厨，现有 2+1 小草 
你怎么知道我 2 抽出了恰斯卡 
你怎么知道我 7 抽出了芙芙
你怎么知道我 30 抽出了凤梨酥
你怎么知道我 100 抽出了 4 个金 
半个萌新，练度不高 
来个大佬带带我 

Luogu UID 1231930 juruo

*/
