#include<bits/stdc++.h>
using namespace std;
#define int long long
#define inf ((long long)(1e18))
#define N 110000
int n,m,x[N],y[N],ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	int minn=inf;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		if(m>=0){
			ans=max(ans,m/minn*2+i);
		}
	}
	cout<<ans<<'\n';
	return 0;
}
