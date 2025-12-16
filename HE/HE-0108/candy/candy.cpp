#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e5+10;
int y[N];//a 1
int x[N];//b 2
int sum[N];
int a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int minn=1e18,minn_=1e18;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i];
		minn=min(minn,x[i]);
		minn_=min(minn_,x[i]+y[i]);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	int ans=2ll*(m/minn_);
	int p=m%minn_;
	int l=1,r=n;
	if(sum[1]>p)l=0;
	else{
		while(l<r){
			int mid=l+r+1>>1;
			if(sum[mid]<=p)l=mid;
			else r=mid-1;
		}
	}
	ans+=l;
	p-=sum[l];
	int num=l;
	for(int i=l+1;i<=n;i+=2){
		if(a[i]+a[i-1]<=minn_&&num+2<=n){
			p+=minn_-a[i]-a[i-1];
			num+=2;
		}
	}
	cout<<2ll*(p/minn_)+ans;
	return 0;
}
