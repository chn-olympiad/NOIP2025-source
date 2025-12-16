#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+7;
ll n,m,cnt,a[N],b[N],mn,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	scanf("%lld%lld",a+1,b+1);
	b[1]+=a[1];
	mn=b[1];
	for(int i=2;i<=n;i++){
		scanf("%lld%lld",a+i,b+i);
		b[i]+=a[i];
		mn=min(mn,b[i]);
	}
	sort(a+1,a+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		cnt=(m-a[i])/mn*2+i;
		ans=max(cnt,ans);
	}
	printf("%lld",ans);
	return 0;
}
