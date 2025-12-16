#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1e5+10;
int n,m;
int x[M],y[M],s[M];
int minn=1e18;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;

	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
		minn=min(minn,s[i]);
	}
	sort(x+1,x+n+1);
	int ans=m/minn,res=0;
	ans*=2;
	for(int i=1;i<=n;i++){
		if(m>=x[i]){
			res++;
			m-=x[i];
			ans=max(ans,m/minn*2+res);
		}
	}
	cout<<ans<<endl;
	return 0;
}
