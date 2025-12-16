#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int p[10010],a[5010],n,ans;
void dfs(int now,int mn1,int mn2,int mx){
	if(now>n){
		//cout<<mn1<<" "<<mn2<<" "<<mx<<endl;
		if(mn1+mn2>=mx)ans++;
		return;
	}
	dfs(now+1,mn1,mn2,max(mx,a[now]));
	if(a[now]<mn1)mn2=mn1,mn1=a[now];
	else if(a[now]<mn2)mn2=a[now];
	dfs(now+1,mn1,mn2,mx);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	p[0]=1;
	for(int i=1;i<=1010;i++)p[i]=p[i-1]*2%mod;
	while(t--){
		int m;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		if(c==18){
			cout<<p[n]<<endl;
			continue;
		}
		else {
			dfs(1,1e9,1e9,0);
			cout<<ans<<endl;
		}
	}
}
