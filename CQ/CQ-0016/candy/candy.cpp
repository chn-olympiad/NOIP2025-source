#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,x[N],y[N],mi=1e18,ans; 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>x[i]>>y[i],mi=min(mi,x[i]+y[i]);
	sort(x+1,x+n+1);
	int sum=0;
	for(int i=0;i<=n&&m>=sum;++i){
		sum+=x[i];
		ans=max(ans,i+((m-sum)/mi)*2);
	}
	cout<<ans;
	return 0;
}

