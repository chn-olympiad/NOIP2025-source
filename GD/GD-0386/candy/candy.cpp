#include <iostream>
#include <cstdio>
#include <cstring>
#include <stdlib.h>
#include <algorithm>
#include <vector>
#include <queue>
#define int long long
#define N 100005
#define PII pair<int,int>
using namespace std;
int n,m;
struct node{
	int val[2],id;
}a[N];
//priority_queue<pair<int,PII>,vector<pair<int,PII> >,greater<pair<int,PII> > >q;
bool bj[N];
signed main(){
//	freopen("data.in","r",stdin);
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1;i <= n;i ++) scanf("%lld%lld",&a[i].val[0],&a[i].val[1]);
	stable_sort(a + 1,a + 1 + n,[](node x,node y) {
		return x.val[0] + x.val[1] < y.val[0] + y.val[1];
	});
	int sum = a[1].val[1] + a[1].val[0];
	int cost = sum * (m / sum),ans = m / sum * 2,all = m / sum,k = 1;
	if (m - cost > a[1].val[0]) k = 0,ans ++,cost += a[1].val[0],all ++;
//	if (a[1].val[0] >= a[1].val[1]) {//the first is bigger
//		int nw = ans - 2;
//		for (int i = 1;i <= n;i ++) q.push({a[i].val[0],{i,0}});
//		int rest = m - cost + sum;
//		while(!q.empty()) {
//			auto t = q.top();
//			q.pop();
//			if (t.first > rest) break;
//			rest -= t.first;
//			int nxt = t.second.second + 1;
//			nxt &= 1;
//			q.push({a[t.second.first].val[nxt],{t.second.first,nxt}});
//			nw ++;
//		}
//		ans = max(ans,nw);
//	}
//	cout << ans;
	for (int i = 1;i <= n;i ++) a[i].id = i;
	stable_sort(a + 2,a + 1 + n,[](node x,node y) {
		return x.val[0] < y.val[0];
	});
//	for (int i = n - 1;i > 1;i --) {
//		int t = a[i].val[0] + a[i + 1].val[0];
//		if (t >= sum) continue;
//		if (t < sum) {
//			if (all) all --,cost -= sum,cost += t,bj[a[i].id] = bj[a[i + 1].id] = 1;
//			else break;
//		}
//	}
//	stable_sort(a + 1,a + 1 + n,[](node x,node y) {
//		return x.val[0] < y.val[0];
//	});
//	int res = ans - 2;
//	if (all) {	
//		int cc = cost - sum;
//		for (int i = 1;i <= n;i ++)
//			if (a[i].val[0] + cc <= m) cc += a[i].val[0],res ++;
//	}
	for (int i = 2;i <= n;i ++)
		if (a[i].val[0] + cost <= m) cost += a[i].val[0],ans ++;
		else if (all && a[i].val[0] + cost - a[1].val[k] <= m && a[i].val[0] < a[1].val[k]) {
			cost += a[i].val[0] - a[1].val[k];
			k ^= 1;
			if (k == 1) all --;
		}
		else if (all && i < n && a[i].val[0] + a[i + 1].val[0] - sum <= m && a[i].val[0] + a[i + 1].val[0] < sum) {
			cost = cost - sum + a[i].val[0] + a[i + 1].val[0];
			all --;
			i ++;
		}
//	int k = 1;
//	for (int i = 2;i <= n;i ++) {
//		int t = a[i].val[0];
//		if (t < a[1].val[k]) cost -= a[1].val[k],cost += t,k ^= 1;
//		else if (i < n && t + a[i + 1].val[0] < sum) cost -= sum,cost += t + a[i + 1].val[0];
//	}
//	cout << max(res,ans);
	cout << ans;
	return 0; 
}
