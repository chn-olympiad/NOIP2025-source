#include<bits/stdc++.h>
#define int long long
using namespace std; 
namespace{
	int a[100005],b[100005];
	void mainn(){
		int n,m,t1=2e18,ans=0,sum=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],t1=min(t1,a[i]+b[i]);
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			sum+=a[i];
			ans=max(ans,i+(m-sum)/t1*2);
		}
		cout<<ans;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	mainn();
}
