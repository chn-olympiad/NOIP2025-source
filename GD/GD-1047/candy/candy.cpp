#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
int n,m,x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int mn=2e18;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	int ans=m/mn*2,sum=x[1];
	for(int i=1;i<=n&&sum<=m;i++,sum+=x[i])ans=max(ans,i+(m-sum)/mn*2);
	cout<<ans;
}
