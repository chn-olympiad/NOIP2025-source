#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005],minn,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	minn=a[1]+b[1];
	for(int i=1;i<=n;i++) minn=min(minn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=m/minn*2;
	long long sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}
