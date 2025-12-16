#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,ans,sum[N],x[N],y[N],mn=1e18;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+x[i];
	for(int i=0;i<=n;i++){
		if(sum[i]>m) break;
		ans=max(ans,i+(m-sum[i])/mn*2);
	}
	cout<<ans<<'\n';
	return 0;
}
