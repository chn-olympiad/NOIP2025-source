#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,x[N],y,mn=3e18,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		mn=min(mn,x[i]+y);
	}
	sort(x+1,x+n+1);
	int sum=0;
	for(int i=0;i<=n;i++){
		if(i>0) sum+=x[i];
		if(sum<=m) ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans;
	return 0;
}
