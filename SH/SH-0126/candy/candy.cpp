#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5+5;
ll n, m, v[N][3], minsum=1e10, ans;
ll minnum=1e10;
struct One {
	ll x, id;
};
bool cmp(One a, One b) {
	if (a.x == b.x) return v[a.id][1] < v[b.id][1];
	return a.x < b.x;
}
vector <One> one;
int main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> v[i][0] >> v[i][1];
		one.push_back({v[i][0], i});
		if (v[i][0]+v[i][1] < minsum) {
			minsum = v[i][0]+v[i][1];
		}
	}
	sort(one.begin(), one.end(), cmp);
	ll ave = (minsum+1)/2;
	for (One i: one) {
		ll z = i.x;
		if (z < ave) {
			m-=z;
			if (m < 0) break;
			ans++;
			minnum = min(minnum, v[i.id][1]);
		} else {
			minnum = min(minnum, v[i.id][0]);
		}
	}
	if (m > 0) {
		ans += (m/minsum)*2;
		m %= minsum;
	}
	if (minnum <= m) ans++;
	cout << ans;
	return 0;
}
/*  1.背包 x （其实是因为忘记复习了QWQ） 
	2.贪心 每次取最小值， 如果有多个最小值比较改变后的大小；将买的糖果改变价格重新排序 //set? 
		反例：2 10 
			  4 1
			  3 3
	3.先取和最小，等到 m 小于等于 Σ(i=1...n) v[i][0], 取最小(2) 
		反例：2 10
			  4 1
			  3 3
	4.先取和最小，等到 m 小于等于 v[取的那个数][0]+v[取的那个数][1], 取最小(2) 
		Warning: 样例四错误 尝试 m 小于等于 (v[取的那个数][0]+v[取的那个数][1])*2 样例四正确 
		         样例五错误... 尝试新思路
	5.这能dp吗？ 
	9:28 我先去看T2了,byebye 
	9:38 我回来了（
		 以为和S差不多能拿个省一，为什么感觉难好多，是心理因素吗？ 
	我觉得我可以在n>=1e3时ans++(?
	6.是不是先把小于选定的v[i][0]的都买一遍？ 4、5对了 其他都错了，放弃 
	
	最后还是选择了4(2)+ans++? 希望多给点分 pts++*100 rp++*inf 
	
	11：07我又回来了
	难道要看平均值？ 
	我感觉我对了！ 测试ing 
	除了样例8都对了 好耶
	预估80pts 
	但是到底哪里出了问题? 
	ooo在一开始得排个序 
*/                                                                              
                                                                           
