#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
long long n,m,x[N],y[N],ans,mn;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n; i++) scanf("%lld%lld",&x[i],&y[i]);
	for(int i = 1; i <= n; i++) y[i] += x[i];
	sort(x + 1,x + n + 1);
	mn = y[1];
	for(int i = 1; i <= n; i++) mn = min(mn,y[i]),x[i] += x[i - 1];
	for(int i = 0; i <= n; i++){
		if(x[i] > m) break;
		ans = max(ans,((m - x[i]) / mn * 2) + i);
	}
	printf("%lld\n",ans);
	return 0;
}
