#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MaxN=100000;
int n,m,x[MaxN+1],y[MaxN+1];
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
	int mn=LLONG_MAX,ans=0;
	for(int i=1;i<=n;i++)mn=min(mn,x[i]+y[i]);
	sort(x+1,x+1+n);
	ans=m/mn*2;
	for(int i=1,sum=0;i<=n;i++){
		sum+=x[i];
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<'\n';
}
#undef int
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
//	int T;
//	cin>>T;
//	while(T--)
		Solve();
	return 0;
}
