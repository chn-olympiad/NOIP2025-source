#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 100005
int n,m;
int x[MAXN],y[MAXN],c[MAXN],mn=1e10,ans,used;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mn){
			mn=x[i]+y[i];
		}
		c[i]=x[i];
	}
	sort(c+1,c+n+1);
	ans=m/mn*2;used=mn*(m/mn);
	int p=1;
	for(;used+c[p]<=m&&p<=n;p++){
		ans++;
		used+=c[p];
	}
	int reans=ans;
	while(reans>=ans){
		reans-=2;used-=mn;
		for(;used+c[p]<=m&&p<=n;p++){
			reans++;
			used+=c[p];
		}
		ans=max(ans,reans);
	}
	cout<<ans;
	return 0;
} 
