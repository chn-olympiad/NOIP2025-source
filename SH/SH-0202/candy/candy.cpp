#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct stu{
	int x, y, idd;
}li[100010];
bool cmp(stu k, stu l){
	if (k.x != l.x) return k.x < l.x;
	return k.y < l.y; 
} 
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	int n; ll m; cin >> n >> m;
	int mins = 2e9+10, jilu_x = 0, idx = 0;
	// 先找出x_i+y_i最小的一组数据(记作数据组minx)
	// 若x_i+y_i相等，则找寻x_i较大的一组 
	for (int i = 1; i <= n; i++){
		cin >> li[i].x >> li[i].y;
		li[i].idd = i;
		if (mins > li[i].x + li[i].y){
			jilu_x = li[i].x;
			idx = i;
			mins = li[i].x + li[i].y;
		} else if (mins == li[i].x + li[i].y){
			if (li[i].x > jilu_x){
				jilu_x = li[i].x;
				idx = i;
			}
		}
	}
	
	// 计算均值 
	int avg = mins / 2;
	bool flag; // 保存是否有小数点(x.5) 
	if (mins % 2 == 0){
		flag = false;
	} else {
		flag = true;
	}
	
	// 遍历所有数据，拿下所有x_i严格小于均值且不是数据组minx的数。
	int candy_cnt = 0; // 记录可以拿下的糖果数 
	int max_mavg = 0; // 记录最大的严格小于均值的糖果价格 
	// 排序(注意此操作会打乱数组的索引，使用idd保存原索引) 
	sort(li + 1, li + 1 + n, cmp); 
	for (int i = 1; i <= n; i++){
		if (li[i].idd == idx) continue;
		if (li[i].x < avg || (li[i].x == avg && flag)){
			if (li[i].x > m) {
				// cout << m << " " << li[i].x << endl;
				// 钱不够，尝试购买minx的糖果
				if (jilu_x > m){
					// 钱还是不够，直接输出
					cout << candy_cnt; 
				} else {
					// 钱只够买该糖果，输出+1 
					cout << candy_cnt + 1;
				}
				fclose(stdin);
				fclose(stdout);
				return 0;
			} 
			m -= li[i].x;
			candy_cnt++;
			max_mavg = max(max_mavg, li[i].x);
		}
		
	}
	
	
	// 接下来，购买总和最小的该种糖果
	candy_cnt += 2 * (m / mins);
	m = m % mins;
	// cout << candy_cnt << " " << m << " " << mins << " " << avg << endl;
	
	// 最后，如果最后还有钱，可以购买x_i大于等于均值的糖果或minx的糖果。
	for (int i = 1; i <= n; i++){
		// cout << li[i].x << endl;
		if (li[i].x > m) {
			break;
		}
		if (li[i].idd == idx || (li[i].x > avg || (li[i].x == avg && !flag))){
			m -= li[i].x;
			candy_cnt++;
		}
	}
	
	// 最后的最后，如果能少买一个严格小于均值的糖果并且剩下的钱还能再买一组minx，那就能再多买一个
	// 可以证明，不可以通过该方式多买两个
	if (m + max_mavg > mins){
		cout << candy_cnt + 1;
	} else {
		cout << candy_cnt;
	}
	// 复杂度O(n) 
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
