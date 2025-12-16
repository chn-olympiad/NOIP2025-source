#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+10;
const int N=2e5+100;
int x[N],y[N],n,m,z[N],minn=inf,f[N],tp,ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		f[i]=f[i-1]+x[i];
	}
	for(int i=0;i<=n;i++){
		if(m-f[i]>=0)ans=max(ans,((m-f[i])/minn)*2+i);
		else break;
	}
	cout<<ans<<'\n';
	return 0;
} 
/*
令x+y=z;
捆绑售卖
做无限背包  65pts
*/
