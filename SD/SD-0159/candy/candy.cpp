#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
ll read(){
	ll x=0,f=1;
	char c=0;
	while (c<'0'||c>'9') {
		c=getchar();
		if (c=='-') f=-f;
	}
	while (c>='0'&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x*f;
}
ll n,m,ans,t[N],sum[N];
struct money{
	ll x,y;
	bool operator < (const money &B) const{
		return x+y<B.x+B.y;
	}
}a[N];
ll cost(ll u){ //log
	ll ans=2*u,rem=m-u*(a[1].x+a[1].y);
	int l=0,r=n,mid;
	while (l<r){
		mid=(l+r)>>1;
		if (rem>sum[mid]) l=mid+1;
		else r=mid;
	}
	if (rem<sum[mid]) mid--;
//	printf("(%lld,%lld,%lld)",ans+mid,rem,mid);
	return ans+mid;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();m=read();
	for (int i=1;i<=n;++i){
		t[i]=a[i].x=read();
		
		a[i].y=read();
	}
	sort(a+1,a+n+1);
	sort(t+1,t+n+1);
	for (int i=1;i<=n;++i){
		sum[i]=sum[i-1]+t[i];
	}
	ll l=1,r=m/(a[1].x+a[1].y),mid;
	while (l<r){
		mid=(l+r)>>1;
		if (cost(mid)-cost(mid-1)>=0) l=mid+1;
		else r=mid;
	}
	ans=max(max(cost(mid-2),cost(mid-1)),cost(mid));
	printf("%lld\n",ans);
	
	return 0;
}
