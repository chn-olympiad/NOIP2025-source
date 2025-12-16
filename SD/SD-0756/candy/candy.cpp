#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10; 
int n,m;
struct node{
	int x,y;
}a[N];
bool cmp(node n1,node n2){
	return n1.x < n2.x; 
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int mi = 1000000000000000;
	bool f = true;
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(mi > a[i].x + a[i].y) mi = a[i].x + a[i].y;
	}
	sort(a + 1,a + n + 1,cmp);
	int sum = 0,ans = m / mi * 2;
	for(int i = 1;i <= n;i++){
		sum += a[i].x;
		if(sum > m) break;
		if(i + (m - sum) / mi * 2 > ans) ans = i + (m - sum) / mi * 2;
	}
	printf("%lld",ans);
	return 0;
}
