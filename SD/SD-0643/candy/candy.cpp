#include<bits/stdc++.h>
#define int long long
using namespace std; 
pair<int,int> can[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int mm=m;
	int minn=1e18;
	for(int i=1;i<=n;i++){
		cin>>can[i].first>>can[i].second;
		minn=min(minn,can[i].first+can[i].second);
	}
	int ans=m/minn;
	ans*=2;
	m%=minn;
	sort(can+1,can+n+1);
	int maxx=ans;
	for(int i=1;i<=n;i++){
		int u=can[i].first;
		if(m>=u){
			m-=u;
			ans++;
		}
		else{
			int cha=u-m;
			cha/=minn;
			cha++;
			m+=minn*cha;
			ans-=2*cha;
			m-=u;
			ans++; 
		}
		maxx=max(maxx,ans);
	}
	cout<<maxx<<'\n';
	return 0;
}
