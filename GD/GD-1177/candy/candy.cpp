#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100005],y,ans,minn=1e18,sum;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		minn=min(minn,x[i]+y);
	}
	sort(x+1,x+1+n);
	ans=(m/minn)*2;
	for(int i=1;i<=n;i++){
		sum+=x[i];
		if(i+(m-sum)/(minn)*2>ans) ans=i+(m-sum)/(minn)*2;
	}
	cout<<ans<<endl;
	return 0;
} 
