#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
const int N=1e5+5;
ll a[N],m;int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mn=2e9+2,x,sum=0,ans=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&x);
		mn=min(mn,x+a[i]);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+(m-sum)/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}