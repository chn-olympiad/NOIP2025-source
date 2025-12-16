#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
int n,m,ans,minn=0x3f3f3f3f3f3f3f3f,a[100005],b[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int sum=0;
	for(int i=0; i<=n; i++){
		sum+=a[i];
		ans=max(ans,i+((m-sum)/minn)*2);
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

