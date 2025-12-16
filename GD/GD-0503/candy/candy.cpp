#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+100;
int n,m,x[N],y[N],mn=1e18,ans,sum;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++){
		sum+=x[i];
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans;
} 
