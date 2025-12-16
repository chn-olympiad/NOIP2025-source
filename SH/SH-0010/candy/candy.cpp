#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+9;
int n,m,x[N],minn=1e18,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int p;
		cin>>x[i]>>p;
		minn=min(minn,x[i]+p);
	}
	sort(x+1,x+n+1);
	int sum=0;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		ans=max(ans,((m-sum)/minn)*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}
