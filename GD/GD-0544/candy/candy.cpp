#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,mi=LONG_LONG_MAX,ans,ma,k=LONG_LONG_MAX;
struct abc{
	ll x,y;
}a[100100];

bool cmp(abc lss,abc wzc){
	return lss.x<wzc.x;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mi=min(a[i].x+a[i].y,mi);
	}
	sort(a+1,a+1+n,cmp);
	
	for(int i=1;i<=n;i++){
		if(a[i].x*2<=mi && m>=a[i].x){
			ans++;
			m-=a[i].x;
			k=min(k,a[i].y);
			ma=max(ma,a[i].x);
		}
		else k=min(k,a[i].x);
	}
	
	ans+=(m/mi)*2;
	m=m%mi;
	
	if(m>=k) ans++;
	else if(m+ma>=mi) ans++;
	
	printf("%lld\n",ans);
	return 0;
}
