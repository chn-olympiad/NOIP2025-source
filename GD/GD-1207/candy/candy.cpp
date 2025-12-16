#include <bits/stdc++.h>
using namespace std;
struct node{
	int id;
	int a, b;
	long long sum;
}candy[100005];
bool cmpa(node x, node y){
	return x.sum < y.sum;
}
bool cmpb(node x, node y){
	return x.a < y.a;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> candy[i].a >> candy[i].b;
		candy[i].sum = candy[i].a + candy[i].b; 
		candy[i].id = i;
	}
	sort(candy + 1, candy + n + 1, cmpa);
	long long he = candy[1].sum;
	long long hepos = candy[1].id;
	long long money = 0;
	long long ans = 0;
	sort(candy + 1, candy + n + 1, cmpb);
	for(int i = 0; i <= n; i++){
		if(i != hepos){
			money += candy[i].a;
		}
		long long cnt = i;
		if(i >= hepos){
			cnt--;
		}
		cnt += (m - money) / he * 2;
		ans = max(ans, cnt);
	}
	cout << ans << endl;
}
