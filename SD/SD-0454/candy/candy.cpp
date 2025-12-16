#include <bits/stdc++.h>

using namespace std;

#define ll long long
const int N = 2e5 + 10;
struct vul{
	ll fst, scd;
};
struct node{
	ll num;
	int id, flg;
};
ll n, m, ans = 0, tot = 0;
int cnt = 0, sum = 0;
vul w[N];
bool vis[N];
ll lst[N];
node arr[N];

bool cmp(node x, node y){
	if (x.num != y.num) return x.num < y.num;
	return x.id > y.id;
}

int main(){
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i ++){
		cin >> w[i].fst >> w[i].scd;
		arr[++ cnt].num = (w[i].fst + w[i].scd), arr[cnt].id = 1;
		arr[cnt].flg = i;
		arr[++ cnt].num = w[i].fst * 2, arr[cnt].id = 0;
		arr[cnt].flg = i;
	}
	sort (arr + 1, arr + cnt + 1, cmp);
	int pnt = 0;
	for (int i = 1; i <= cnt; i ++){
		if (tot >= m) break;
		else{
			if (!arr[i].id){
				tot += (arr[i].num / 2), ans ++;
				vis[arr[i].flg] = true;
			}
			else{
				pnt = i;
				break;
			}
		}
	}
	ans += 2 * ((m - tot) / arr[pnt].num);
	tot = (m - tot) % arr[pnt].num;
	for (int i = 1; i <= n; i ++){
		if (vis[i]) lst[++ sum] = w[i].scd;
		else lst[++ sum] = w[i].fst;
	}
	sort (lst + 1, lst + sum + 1);
	for (int i = 1; i <= sum; i ++){
		if (tot - lst[i] < 0) break;
		tot -= lst[i];
		ans ++;
	}
	cout << ans << '\n';
	
	return 0;
}
