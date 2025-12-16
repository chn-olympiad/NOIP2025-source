#include <stdio.h>
#include <algorithm>
#include <vector>
#define int long long
#define MAXN 100005
using namespace std;
int n, m;
int a[MAXN], b[MAXN];
int mnp = 1, ans;
vector<int> rst;
signed main(void){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld", a + i, b + i);
		if(a[i] + b[i] < a[mnp] + b[mnp])
			mnp = i;
	}
	int num = m / (a[mnp] + b[mnp]); 
	int lef = m - (num * (a[mnp] + b[mnp]));
	ans = num * 2;
	if(lef >= a[mnp])
		ans++;
	for(int i = 1; i <= n; i++){
		if(i == mnp)
			continue;
		rst.push_back(a[i]);
	}
	sort(rst.begin(), rst.end());
	int sum = 0;
	for(int i = 0; i < rst.size(); i++){
		sum += rst[i];
		int newnum = (m - sum) / (a[mnp] + b[mnp]);		//买的最优糖组数 
		int newans = (newnum * 2 + i + 1);				//更新的糖数量
		int newcst = (newnum * (a[mnp] + b[mnp]) + sum);//更新的价格 
		if(m - newcst >= a[mnp])						//更新答案 
			newans++;
		//printf("i=%lld | newans=%lld\n", i, newans);
		if(ans < newans){
			ans = newans;
		}
		//ans = max(newans, ans); 
	}
	printf("%lld", ans);
	return 0;
} 
