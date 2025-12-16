#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n,m;
int a[N],b[N];
int ans; 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld %lld",&a[i],&b[i]);
	int mn=a[1]+b[1];
	for(int i=2;i<=n;i++) if(a[i]+b[i]<mn) mn=a[i]+b[i];
	sort(a+1,a+n+1);
	ans=2*(m/mn);
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		if(a[i]<=m) ans=max(ans,i+2*((m-a[i])/mn));
	}
	printf("%lld\n",ans);
	return 0;
}
