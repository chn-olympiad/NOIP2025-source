#include<bits/stdc++.h>
#define N 100005
using namespace std;
long long m,ans;
int n,cnt,a[N],mx=INT_MAX;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1,x;i<=n;i++)
		scanf("%d%d",a+i,&x),
		mx=min(mx,a[i]+x);
	sort(a+1,a+n+1);
	ans=max(ans,(m/mx<<1)+cnt);
	for(int i=1;i<=n;i++)
		m-=a[i],cnt++,
		ans=max(ans,(m/mx<<1)+cnt);
	printf("%lld",ans);
	return 0;
}
