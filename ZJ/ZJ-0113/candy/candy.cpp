#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int n,m,x,y,a[N],mn=2e18,ans,sum;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		mn=min(mn,x+y);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		sum+=a[i];
		if(sum<=m)ans=max(ans,i+(m-sum)/mn*2);
		else break;
	}
	cout<<ans;
	return 0;
}
