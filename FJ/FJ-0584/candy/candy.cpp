#include<bits/stdc++.h>
using namespace std;
long long n,m,a[200005],b[200005],minn=1e18,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(a[i]+b[i],minn);
	}
	sort(a+1,a+n+1);
	long long sum=0;
	for(int i=1;i<=n+1;i++){
		if(sum>m) break;
		ans=max(ans,i-1+(m-sum)/minn*2);
		sum+=a[i];
	}
	cout<<ans;
} 

