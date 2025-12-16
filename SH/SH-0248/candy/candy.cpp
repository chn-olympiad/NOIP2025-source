#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e5 + 10;
struct node{
	int x,y,id;
}a[maxn],aa[maxn];
struct nod{
	int num,idd;
}sum[maxn];
bool cmp(nod a,nod b) {
	return a.num < b.num;
}
bool cmp1(node a,node b) {
	return a.x < b.x;
}
int n,m,mn1,mn2;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		sum[i].num = a[i].x + a[i].y;
		sum[i].idd = i;
		a[i].id = i;
		aa[i].x = a[i].x;
		aa[i].y = a[i].y;
		aa[i].id = i;
	}
	sort(a + 1,a + n + 1,cmp1);
	sort(sum + 1,sum + n + 1,cmp);
	if(sum[1].idd == a[1].id) {
		int ans = m / sum[1].num;
		m -= ans * sum[1].num;
		ans *= 2;
		if(m >= a[1].x){
			ans++; 
		} 
		cout << ans << "\n";
	}
	else{
		int now = 1,ans = 0;
		while(a[now].x < min(aa[sum[1].idd].y,aa[sum[1].idd].x)){
			ans++;
			m -= a[now++].x;
		}
		int cnt = m / sum[1].num;
		ans = ans + 2 * cnt;
		m -= cnt * sum[1].num;
		int a1;
		if(a[1].y > aa[now].x) a1 = aa[now].x;
		else a1 = a[1].y;
		if(m >= a1){
			ans++;
		}
		cout << ans << "\n";
	}
	return 0;
}
