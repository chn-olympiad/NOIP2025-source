#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll r = 10000000;
int n,x[100005],y[100005];
ll m,s = 0,ans;
int p = 2147483647;
int f[10000004];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i = 1;i<=n;i++)scanf("%d%d",&x[i],&y[i]);
	for(int i = 1;i<=n;i++)p = min(p,x[i] + y[i]);
	x[0] = 0;
	sort(x + 1,x + n + 1);
	for(int i = 0;i<=n;i++){
		s += x[i];
		int cnt = i;
		if(s > m)break;
		ans = max(ans,cnt + (m - s) / (1LL * p) * 2);
	}printf("%lld",ans);
	return 0;
} /*1 2v p wq
	n 1v x[i] 1*/  
