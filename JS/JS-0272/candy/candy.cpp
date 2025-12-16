#include<bits/stdc++.h>
using namespace std;

int N;
long long M;
long long valx[100005], valy[100005];
long long minpair = 0x3f3f3f3f3f3f3f3fll;
vector<int> A;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d %lld", &N, &M);
	for (int i = 1; i <= N; i ++){
		scanf("%lld %lld", &valx[i], &valy[i]);
		A.push_back(valx[i]);
		minpair = min(minpair, valx[i] + valy[i]);
	}
	sort(A.begin(), A.end());
	long long ans = (M / minpair) * 2ll;
	long long cur = 0ll;
	for (auto && k : A){
		if (M < k) continue;
		M -= k;
		cur ++;
		ans = max(ans, cur + ((M / minpair) * 2ll));
	}
	printf("%lld\n", ans);

	return 0;
}
