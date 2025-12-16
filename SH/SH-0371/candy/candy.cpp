#include<bits/stdc++.h>
#define int long long
int n,m;
int x[100005],y[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::cin>>n>>m;
	int min=1e18;
	for(int i=1;i<=n;i++){
		std::cin>>x[i]>>y[i];
		min=std::min(min,x[i]+y[i]);
	}
	std::sort(x+1,x+1+n);
	int ans=m/min*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans=std::max(ans,m/min*2+i);
	}
	std::cout<<ans;
}

