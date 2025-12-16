#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],mi=1e18,pre[100005],ans;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/mi*2;
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+x[i];
		ans=max(ans,i+(m-pre[i])/mi*2);
	}
	cout<<ans;
	return 0;
}
