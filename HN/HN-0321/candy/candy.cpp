#include <bits/stdc++.h>
using namespace std;
#define int long long
const int NR=1e5+5;
int n,m,x[NR],y[NR],minn=4e9+7,sum=0,ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for(int i=0;i<=n;i++){
		sum+=x[i];
		ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans;
	return 0;
}