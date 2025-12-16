#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
int n,m;
struct cand{
	int a,b;
} p[N];
bool cmp(cand cand1,cand cand2){
	return cand1.a < cand2.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	int mi = 2e18;
	for(int i = 1; i <= n; i++){
		cin >> p[i].a >> p[i].b;
		mi = min(mi,p[i].a + p[i].b);
	}
	sort(p + 1,p + n + 1,cmp);
	int ans = 2 * (m / mi),sum = 0;
	for(int i = 1; i <= n; i++){
		sum += p[i].a;
		ans = max(ans,i + 2 * ((m - sum) / mi));
	}
	cout << ans;
	return 0;
}
