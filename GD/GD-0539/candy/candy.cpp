#include<bits/stdc++.h>
#define db double
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,ans;
ll x[N],y[N],a[N],s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		a[i]=x[i];
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	}
	int p=upper_bound(s+1,s+1+n,m)-s-1;
	ans=p;
	for(int i=1;i<=n;i++){
		db c=(x[i]+y[i])*1.0/2;
		int p=lower_bound(a+1,a+1+n,c)-a;
		if(s[p-1]>m)continue;
		ll k=(m-s[p-1])/c;
		int pp=upper_bound(s+1,s+1+n,m-c*k)-s-1;
		ans=max(ans,(ll)pp+k);
	}
	printf("%lld\n",ans);
	return 0;
}/* 没想到退役了还能秒掉T1 
4 1000000000000000000
1 1
2 8
7 1
4 4
*/
