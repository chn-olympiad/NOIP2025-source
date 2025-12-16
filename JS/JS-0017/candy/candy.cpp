#include <bits/stdc++.h>
// #define int long long
using namespace std;
long long n,m,x[100005],y[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	long long minv=1e18;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i];
		minv=min(minv,y[i]);
	}
	sort(x+1,x+n+1);
	long long pre=0,maxv=0;
	for(int i=0;i<=n;i++){
		pre+=x[i];
		if(pre>m) break;
		long long lft=m-pre;
		maxv=max(maxv,i+(lft/minv)*2);
	}
	cout<<maxv<<"\n";
	return 0;
}