#include<bits/stdc++.h>
#define ll long long
const int N=1e5+5;
using namespace std;
ll n,m,x[N],y[N],minn=2e9+5,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],minn=min(minn,x[i]+y[i]); 
	sort(x+1,x+n+1);
	ans=m/minn*(ll)2;
	for(int i=1;i<=n;i++){
		x[i]+=x[i-1];
		if(x[i]>m)break;
		ans=max(ans,i+(m-x[i])/minn*(ll)2);
	} 
	cout<<ans;
	return 0;
}
