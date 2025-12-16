//candy
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,a[100010],x,mi=1e14;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",a+i,&x);
		mi=min(mi,a[i]+x);
	}
	sort(a+1,a+n+1);
	ans=m/mi*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		ans=max(ans,i+m/mi*2);
	}
	printf("%lld",ans);
	return 0;
}
