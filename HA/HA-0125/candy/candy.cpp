#include <bits/stdc++.h>
using namespace std;
int n;
long long minn=1e18,m,f[10001]={0},x[100001]={0},y[100001]={0},l=0,r=1e8,pre[100001],ans;
bool check(long long now){
	for (int i=0;i<=now/2;i++){
		if (now-i*2<=n && minn*i+pre[now-i*2]<=m){
			return true;
		}
	}
	return false;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i]; 
		if (y[i]<minn){
			minn=y[i];
		}
	}
	sort(x+1,x+n+1);
	pre[0]=0;
	for (int i=1;i<=n;i++){
		pre[i]=pre[i-1]+x[i];
	}
	while (r-l>1){
		long long mid=(l+r)>>1;
		if (check(mid)){
			ans=mid;
			l=mid;
		}
		else {
			r=mid-1;
		}
	}
	cout<<ans;
	return 0;
}
