#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
ll n,m;
ll a[N],b[N],sum[N];
ll ans;
ll mi=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		if(a[i]+b[i]<mi){
			mi=a[i]+b[i];
		}
	}
	sort(a+1,a+n+1);
	ans=m/mi*2;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		if(sum[i]<=m){
			ans=max(ans,i+(m-sum[i])/mi*2);
		}
	}
	printf("%lld\n",ans);
	return 0;
}
