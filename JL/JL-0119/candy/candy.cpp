#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100005;
int n, id;
long long a[N], b[N], m, w, ans;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int v2 = 1000000000;
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld", &a[i], &b[i]);
		v2 = min(v2, int(a[i] + b[i]));
	}
	sort(a + 1, a + n + 1);
	double tt = v2 / 2;
	for(int i = 1;i <= n;i++){
		if(1.0 * a[i] < tt){
			if(w + a[i] > m)break;
			w += a[i];ans++;
		}else{
			id = i;break;
		}
	}
	long long w2 = m - w;
	long long tmp = w2 / v2;
	ans += tmp * 2;
//	printf("%d %lld %lld %d\n", v2, w2, tmp, f);
	if(1.0 * (m - tmp * v2) >= a[id]){
		ans++;
	}
	printf("%lld", ans);
	return 0;
}