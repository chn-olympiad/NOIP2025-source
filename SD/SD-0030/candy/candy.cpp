#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long x[N],y[N],n,m,minn=1e18,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=2;i<=n;i++)
		x[i]+=x[i-1];
	for(int i=0;i<=n;i++)
		if(x[i]<=m)
			ans=max(ans,i+(m-x[i])/minn*2);
	cout<<ans<<'\n';
	return 0;
}
