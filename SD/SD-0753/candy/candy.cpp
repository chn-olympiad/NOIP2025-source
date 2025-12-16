#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e5+5;
int n,m,ans,minn=1e18,sum[N];
pair<int,int> a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		minn=min(minn,a[i].first+a[i].second);
	}
	sort(a+1,a+n+1);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].first;
		if(sum[i]>m) break;
		ans=max(ans,i+((m-sum[i])/minn)*2);
	}
	cout<<ans;
	return 0;
} 
