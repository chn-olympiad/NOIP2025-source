#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long x[100005],y[100005];
long long xy[100005];
long long min_xy=(2e9+5);
long long ans=0;
int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		xy[i]=x[i]+y[i]; 
		min_xy=min(min_xy,xy[i]);
	}
	sort(x+1,x+n+1);
	x[0]=0;
	for(int i=1;i<=n;i++) x[i]=x[i-1]+x[i];
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-x[i])/min_xy*2);
	}
	cout<<ans;
	return 0;
}
