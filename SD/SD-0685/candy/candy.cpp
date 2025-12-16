#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e15;
int n,m;
struct CANDY{
	int x,y;
}c[1010000];
int a[101000],ans;
int minn=inf;
int sum[101000];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		a[i]=c[i].x;
		minn=min(minn,c[i].x+c[i].y);
	}
	
	int nowminn=m/minn;
	ans=nowminn*2;
	m%=minn;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	int yans=ans;
	for(int i=0;i<=nowminn;i++){
		int nowm=m+i*minn;
		int ss=yans-i*2;
		int l=0,r=n;
		while(l<r){
			int mid=(l+r+1)/2;
			if(sum[mid]<=nowm) l=mid;
			else r=mid-1;
		}
		ss+=l;
		ans=max(ans,ss);
		if(l==n) break;
	}
	cout<<ans;
//	for(int i=1;i<=n;i++){
//		if(a[i]<=1000)cout<<a[i]<<" ";
//	}
	return 0;
}
