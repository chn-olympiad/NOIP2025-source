#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e5+5;
int n;
ll m;
ll a[N],b[N];
ll A[N];
ll minn;
ll s[N];
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	minn=inf;
	for(int i=1; i<=n; i++){
		scanf("%lld%lld",&a[i],&b[i]);
		A[i]=a[i];
		minn=min(minn,a[i]+b[i]);
	}
	sort(A+1,A+n+1);
	for(int i=1; i<=n; i++){
		s[i]=s[i-1]+A[i];
	}
	for(int i=0; i<=n; i++){
		ll res=m-s[i];
		if(res<0) break;
		ans=max(ans,i+(res/minn)*2ll);
	}
	printf("%lld",ans);
	return 0; 
} 
