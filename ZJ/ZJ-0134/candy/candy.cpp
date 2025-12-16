#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+5;
int n,a[N],b[N];
LL m,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int mn=INT_MAX;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	LL sum=0;
	for(int i=0;i<=n;i++){
		sum+=a[i];
		if(sum>m) break;
		LL tmp=m-sum;
		ans=max(ans,2ll*(tmp/mn)+i);		
	}
	cout<<ans<<'\n';
	return 0;
}
