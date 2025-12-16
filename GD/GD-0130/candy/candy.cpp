//考虑每次选最小的那一个
//如果一个糖果被卖了两次回到原点，那么用最小的那组替代它一定更优
//所以一直循环买最小的那组
//最后剩下都是买一个的
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100010;
int n;
ll m,ans,pre,s=2e9,a[2][N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[0][i],&a[1][i]);
	}
	for(int i=1;i<=n;i++) s=min(s,a[0][i]+a[1][i]);
	sort(a[0]+1,a[0]+n+1);
	ans=max(ans,(m/s)*2);
//	printf("%lld\n",ans);
	for(int i=1;i<=n;i++){
		pre+=a[0][i];
		ans=max(ans,i+((m-pre)/s)*2);
		if(pre>m) break;
	}
	printf("%lld\n",ans);
	return 0;
}
