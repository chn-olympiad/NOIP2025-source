#include<bits/stdc++.h>
using namespace std;
int a[100010],b[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,mx=INT_MAX;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mx=min(mx,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	long long ans=0,s=0;
	for(int i=0;i<=n;i++){
		s+=a[i];
		ans=max(ans,(m-s)/mx*2+i);
	}
	cout<<ans;
	return 0;
}
