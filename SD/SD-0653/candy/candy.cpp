#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,m,a[N],maxn=1e18,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		int y;
		cin>>a[i]>>y;
		maxn=min(maxn,a[i]+y);
	}	
	sort(a+1,a+1+n);
	int now=0;
	for(int i=0;i<=n;++i){
		now+=a[i];
		if(now>m) break ;
		int s=i+2*((m-now)/maxn);
		ans=max(ans,s);
	}
	cout<<ans;
}
