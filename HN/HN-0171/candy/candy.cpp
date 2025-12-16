#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
int n, r, mi = 2e9 + 7;
ll m, ans = 0;
struct cd{
	int x, y, sum;
}a[N];
bool cmp(cd a, cd b){
	if(a.x < b.x) return true;
	//else if(a.x == b.x && a.y > b.y) return true;
	return false;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld", &n, &m);
	for(int i = 1; i <= n; i ++){
		scanf("%d %d", &a[i].x, &a[i].y);
		a[i].sum = a[i].x + a[i].y;
		if(a[i].sum < mi){
			mi = a[i].sum;
		}
	}
	sort(a + 1, a + 1 + n, cmp);
	int mi2 = 2e9 + 7, k;
	for(int i = 1; i <= n; i ++){
		//cout<<a[i].x<<" ";
		mi2 = min(mi2, a[i].y);
		if(a[i].x < mi2){
			ans ++;
			m -= a[i].x;
			k = a[i].x;
		}
	}
	if(m >= mi){
		ans += (m /mi)*2;
		m %= mi;
	}
	if(m){
		if(m + k >= mi){
			ans += 1;
		}
	}
	printf("%lld", ans);
	return 0;
/*
22 10000
8 3016
9 4631
10 875
16 6427
33 4019
37 9853
43 1808
69 3643
71 5081
81 2733
90 5806
105 9825
107 3238
128 6837
154 5269
154 5937
158 7543
183 427
192 5061
196 4530
213 6330
232 34

*/
}
