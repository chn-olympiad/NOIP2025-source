#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[100010],b[100010];
ll m;
int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	ll mis=1e18;
	for(int i=1;i<=n;i++) mis=min(mis,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll ans=m/mis*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		ans=max(ans,i+m/mis*2);
	}
	printf("%lld\n",ans);
	return 0;
} 
/*
我是ljy05 
-std=c++14 -O2 -Wall -Wextra -Wshadow -Wconversion -Wl,--stack=998244353
8:45开写
8:55通过 
*/
