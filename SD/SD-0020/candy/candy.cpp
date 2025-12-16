#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5+5;
int n,a[N];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int mn = 2e9;
	for(int i = 1,s;i<=n;i++){
		scanf("%d%d",&a[i],&s);
		mn = min(mn,a[i]+s);
	}
	sort(a+1,a+n+1);
	ll ans = m/mn*2;
	for(int i = 1;i<=n;i++){
		if(m<a[i])break;
		m-=a[i];
		ans = max(ans,i+m/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}

