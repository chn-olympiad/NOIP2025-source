#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+10;
int n,m,x[100005],y,minn,ans,sum;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	minn=inf;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		minn=min(minn,x[i]+y);
	}
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++){
		sum+=x[i];
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0; 
} 
