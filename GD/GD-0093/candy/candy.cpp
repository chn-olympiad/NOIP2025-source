#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll inf=0x3f3f3f3f3f3f3f3f;
const int maxn=1e5+5;
ll a[maxn],b[maxn];

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n;
	ll m,minn=inf;
	
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	
	sort(a+1,a+n+1);
	
	ll res=(m/minn)*2,t=0;
	
	for(int i=1;i<=n;i++){
		t+=a[i];
		ll tmp=m-t;
		res=max(res,i+(tmp/minn)*2);
	}
	
	printf("%lld\n",res);
	
	return 0;
}