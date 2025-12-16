#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 10;
int a[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	int mn = 2e9;
	for(int i = 1;i <= n;i++){
		int x;
		scanf("%d%d",a+i,&x);
		mn = min(mn,a[i] + x);
	}
	sort(a+1,a+n+1);
	long long ans = m / mn << 1,y = 0;
	for(int i = 1;i <= n;i++){
		y += a[i];
		ans = max(ans,((m - y) / mn << 1) + i);
	}
	printf("%lld",ans);
}
