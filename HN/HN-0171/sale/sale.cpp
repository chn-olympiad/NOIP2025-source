#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5;
int c, t, n, m, ans = 0, cnt1, cnt2;
int a[N], s[N], one[N], two[N];
struct candy{
	int id, w;
	double xb;
}cd[N];
bool cmp(candy a, candy b){
	return a.id < b.id;
}
bool cmp2(candy a, candy b){
	return a.xb > b.xb;
}
void dfs(int u, int o){
	cd[u].w = o, cd[u].xb = a[u]/o;
	if(u == n){
		sort(cd + 1, cd + 1 + n, cmp2);
		double sum1 = 0;
		int x = 0, y = m, num = 0;
		for(int i = 1; i <= n; i ++){
			if(x + cd[i].w <= m){
				x += cd[i].w;
				sum1 += a[cd[i].id];
			}
			else break;
		}
		sort(one + 1, one + cnt1);
		sort(two + 1, two + cnt2);
		while(y){
			if(y == 1){
				y -= 1;
				num += one[cnt1 - 1];
				cnt1 --;
			}
			if(one[cnt1-1]+one[cnt1-2] >= two[cnt2]){
				y -= 2;
				num += one[cnt1 - 1] + one[cnt1 - 2];
				cnt1 -= 2;
			}
			if(one[cnt1-1]+one[cnt1-2] < two[cnt2]){
				y -= 2;
				num += two[cnt2];
				cnt2 --;
			}
		}
		if(num == x) ans ++;
		sort(cd + 1, cd + 1 + n, cmp);
	}
	one[cnt1] = a[u], cnt1 ++;
	dfs(u + 1, 1);
	cnt1 --;
	two[cnt2] = a[u], cnt2 ++;
	dfs(u + 1, 2);
	cnt2 --;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d", &c, &t);
	while(t --){
		scanf("%d %d", &n, &m);
		for(int i = 1; i <= n; i ++){
			scanf("%d", &a[i]);
			cd[i].id = i;
		}
		cnt1 = 2, cnt2 = 1;
		dfs(1, 1);
		dfs(1, 2);
		cout<<ans<<endl;
	}
	return 0;
}
