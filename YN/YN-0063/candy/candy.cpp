#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn = 1e5 + 15;
int n, ans;
ll m;
struct Candy{
	int num, id;
}a[maxn];
int b[maxn];
bool cmp(Candy x, Candy y){
	return x.num < y.num;
}

int main(){

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	scanf("%d %lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%d %d", &a[i].num, &b[i]);
		a[i].id = i;
	}
	sort(a + 1, a + n + 1, cmp);
	while(m >= a[1].num){
		ans++;
		int cnt = 1, k = 1;
		while(a[cnt].num == a[cnt + 1].num){		
			if(b[a[cnt].id] > b[a[cnt + 1].id]){
				k = cnt + 1;
			}
			cnt++;
		}
		m -= a[k].num;
		swap(a[k].num, b[a[k].id]);
		sort(a + 1, a + n + 1, cmp);
	}
	printf("%d", ans);

	return 0;
}
