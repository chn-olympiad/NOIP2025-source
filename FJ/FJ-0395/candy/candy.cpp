#include<bits/stdc++.h>
using namespace std;
int n,mins,zld[100005] = {0};
long long qzh[100005] = {0};
long long m,ans = 0,ans_max = -1;
int main(){
	freopen("r","candy.in",stdin);
	freopen("w","candy.out",stdout);
	mins = INT_MAX;
	cin >> n >> m;
	for(int i = 1;i <= n;i ++){
		int tempx,tempy;
		cin >> tempx >> tempy;
		zld[i] = tempx;
		mins = min(mins,tempx + tempy);
	}
	sort(zld + 1,zld + 1 + n);
	for(int i = 1;i <= n;i ++){
		qzh[i] = qzh[i - 1] + zld[i];
	}
//	cout << "mis" << mins << endl;
	for(int i = 0;i <= n;i ++){
		ans = i;
		ans += ((m - qzh[i]) / mins) * 2;
		ans_max = max(ans_max,ans);
//		cout << i << ":" << ans_max << endl;
	}
	cout << ans_max;
	return 0;
}
