#include <bits/stdc++.h>
using namespace std;
int n;
long long m,ans = 0;
int x[100005],tt[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%d%d",x + i,tt + i);
		tt[i] += x[i];
	}
	sort(x + 1,x + n + 1);
	sort(tt + 1,tt + n + 1);
	long long sm = 0;
	for(int i = 0;i <= n;i++){
		sm += x[i];
		if(sm > m) break;
		ans = max(ans,i + (m - sm) / tt[1] * 2);
	}
	printf("%lld",ans);
	return 0;
}
