#include <bits/stdc++.h>
using namespace std;
const int maxn = 100050;
long long n, m;
struct node{
	long long x, y, num;
	long long choice;
}a[maxn];
queue<long long> q;
long long ans[maxn];
bool cmp(node a, node b){
	if(a.num == b.num) return a.x < b.x;
	return a.num < b.num;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int num = 0;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].choice = 0;
		a[i].num = a[i].x + a[i].y;
	}
	for(int i = 1; i <= m; i++){
		for(int j = 1; j <= n; j++){
			if(!(a[j].choice % 2)){
				if(i - a[j].num >= 0){
					ans[i] = max(ans[i], ans[i - a[j].num] + 2);
					a[j].choice += 2;
				}
				else{
					if(i - a[j].x >= 0){
						ans[i] = max(ans[i], ans[i - a[j].x] + 1);
						a[j].choice++;
					}
				}
			}
			else{
				ans[i] = max(ans[i], ans[i -  a[j].y] + 1);
				a[j].choice++;
			}
		}
	}
	cout << ans[m];
	return 0;
}
