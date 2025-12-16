#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
pair<int, int> cnds[100010];
//bool cmp1(pair<int, int> a, pair<int, int> b){
//	return a.first + a.second < b.first + b.second;
//}
bool cmp(pair<int, int> a, pair<int, int> b){
	if (a.first == b.first){
		return a.second < b.second;
	}
	return a.first < b.first;
}
long long pre[100010];
long long ans, cur;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	scanf("%d%d", &cnds[1].first, &cnds[1].second);
	cur = 1LL * (cnds[1].first + cnds[1].second);
	for (int i = 2;i <= n;i ++){
		scanf("%d%d", &cnds[i].first, &cnds[i].second);
		cur = min(cur, 1LL * (cnds[i].first + cnds[i].second));
	}
	sort(cnds + 1, cnds + 1 + n, cmp);
	for (int i = 1;i <= n;i ++){
		pre[i] = pre[i - 1] + 1LL * cnds[i].first;
	}
	for (int i = 0;i <= n;i ++){
		ans = max(ans, 1LL * i + 1LL * ((m - pre[i]) / cur) * 2);
	}
	printf("%lld", ans);
	return 0;
} 
