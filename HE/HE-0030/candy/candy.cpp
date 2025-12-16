#include <bits/stdc++.h>
#define N 100010
#define int long long
using namespace std;
int n,m,sum,ans;
int x[N],y[N],z[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
	}
	sort(x+1,x+1+n);
	sort(z+1,z+1+n);
	for(int i=1;i<=n+1;i++){
		if(sum>m) break;
		int t=i-1+(m-sum)/z[1]*2;
		sum+=x[i];
		ans=max(ans,t);
	}
	cout<<ans;
	return 0;
}
