#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[1000001];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,tmin=LONG_LONG_MAX;
	cin >>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin >>x>>y;
		a[i]=x;
		tmin=min(tmin,x+y);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
	}
	int ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,i+((m-a[i])/tmin)*2);
	}
	cout <<ans;
}
