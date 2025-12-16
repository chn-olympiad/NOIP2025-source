#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdio>
#include<queue>
#define ll long long
using namespace std;

const int maxn = 1e5 + 15;
ll m,cnt[maxn];
int n;
bool flag[maxn];
ll ans,min_x = 1e18,min_y = 1e18;
struct node{
	ll x[2],sum,r;
	void check(int i){
		flag[i] = cnt[i] % 2;
		if(x[0] + x[1] > 0){
			sum = m / (x[0] + x[1]) * 2;
			r = m % (x[0] + x[1]);
			if(r > x[flag[i]]) sum++,r -= x[flag[i]];
		}
		else{
			sum = -1,r = 0;
		}
	}
}a[maxn];
bool cmp(int p,int q){
	a[p].check(p),a[q].check(q);
	if(a[p].sum != a[q].sum) return a[p].sum > a[q].sum;
	return a[p].r > a[q].r;
}
int find_max(int l,int r){
	int res;
	a[res].x[0] = 0,a[res].x[1] = 0;
	for(int i = l;i <= r;i++){
		if(!cmp(res,i)) res = i;
	}
	return res;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x[0] >> a[i].x[1];
		a[i].check(i);
		min_x = min(min_x,a[i].x[0]),min_y = min(min_y,a[i].x[1]);
	}
	while(m > min(min_x,min_y)){
		int o = find_max(1,n);
		a[o].check(o);
		ans += a[o].sum,m = a[o].r;
		cnt[o] += a[o].sum;
		flag[o] = cnt[o] % 2;
	}
	cout << ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
