#include <iostream>
#include <algorithm>
#define ll long long

using namespace std;

const int N=1e5+5;

int n,x[N],y[N],mn=2e9;
ll m,ans;

int main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
		cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll sum=0;
	for (int i=0;i<=n;i++){
		sum+=x[i];
		if (sum>m) break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<"\n";
	return 0;
}
