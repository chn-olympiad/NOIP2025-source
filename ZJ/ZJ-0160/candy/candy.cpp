#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1E5+5;
int n,a[N],b[N],m,mi=1e18,ans,cnt,c[N];
priority_queue<int,vector<int>,greater<int>>q;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1; i<=n; i++) {
		scanf("%lld%lld",&a[i],&b[i]);
		mi=min(a[i]+b[i],mi);
	}
	for(int i=1; i<=n; i++) {
		if(c[i]<mi)c[++cnt] = a[i];
	}
	sort(c+1,c+cnt+1);
	ans=m/mi*2;
	
	for(int i=1,sum=0;i<=cnt;i++){
		sum+=c[i];
		ans=max((m-sum)/mi*2 + i,ans);
	}
	cout<<ans<<endl;
	return 0;
}
