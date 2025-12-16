#include<bits/stdc++.h>
using namespace std;
long long a[114514],b[114514];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long n;
	long long m;
	long long mxs=2e9+7,mxd=0;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
		if(mxs>a[i]+b[i]){
			mxs=a[i]+b[i];
			mxd=i;
		}
	}
	long long tmp=mxd;
	mxd=a[mxd];
	long long mxl=mxs-mxd;
	a[tmp]=1e18;
	sort(a,a+n);
	
	long long ans=(m/mxs)*2+(long long)(m%mxs>mxd);
	for(int i=0;i<n&&m>=a[i];i++){
		
		m-=a[i];
		ans=max(ans,(m/mxs)*2+(long long)(m%mxs>mxd)+i+1);
	}
	
	cout<<ans;
	return 0;
}

