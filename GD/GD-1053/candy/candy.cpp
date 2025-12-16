#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
struct candy{
	long long x,y;
}a[100005];
bool cmp(candy a,candy b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long minn=1e18;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	long long ans=0;
	ans=max(ans,m/minn*2);
	long long num=0;
	for(long long i=1;i<=n;++i){
		num+=a[i].x;
		if(num>m)break;
		ans=max(ans,(m-num)/minn*2+i);
	}
	cout<<ans;
	return 0;
}
