#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=2e5+10;
const int INF=1e18; 
int n,m;
int a[N],b[N];
int s[N];
int ans;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int mn=INF;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++){
		if(i) s[i]=s[i-1]+a[i];
		if(s[i]<=m) ans=max(ans,i+(m-s[i])/mn*2);
	}
	cout<<ans<<endl; 
	return 0;
}
