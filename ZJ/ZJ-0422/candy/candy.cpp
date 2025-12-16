#include<bits/stdc++.h>
#define int long long
const int N=1e5+1000;

using namespace std;
int n,m;
void hey() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
int a[N],mmax=1e18;
int cmp(int x,int y) {
	return x<y;
}
int sum[N];
signed main() {
	hey();
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++) {
		int b;
		scanf("%lld %lld",&a[i],&b);
		mmax=min(mmax,a[i]+b);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++) {
		sum[i]=sum[i-1]+a[i];
	}
	int ans=m/mmax*2;
	int yu=m-mmax*ans/2;
	int newans=lower_bound(sum+1,sum+1+n,yu)-sum;
	if(sum[newans]>yu) {
		newans--;
	}
	int laans=newans+ans;
//	cout<<laans<<' '<<yu<<' '<<newans<<'\n';	
	for(int i=1;i<=m/mmax;i++) {
		ans-=2;
		yu+=mmax;
		int p=lower_bound(sum+1,sum+1+n,yu)-sum;
		if(sum[p]>yu) {
			p--;
		}
//		cout<<p<<' '<<ans;
		laans=max(laans,p+ans);
	}
	cout<<laans;
	return 0;
}
