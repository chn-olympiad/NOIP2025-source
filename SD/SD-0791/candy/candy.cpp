#include<bits/stdc++.h>
using namespace std;
int n,a[100005],b[100005],ma=2e9;
long long m,sum,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		ma=min(ma,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++){
		sum+=a[i];
		if(sum>m){
			break;
		}
		ans=max(ans,2ll*((m-sum)/ma)+i);
	}
	cout<<ans;
	return 0;
}

