#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,a[N],b[N],mn=4e18;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int sum=0,ans=0;
	for(int i=0;i<=n;i++){
		sum+=a[i];
		ans=max(ans,(m-sum)/mn*2+i);
	}
	cout<<ans;
	return 0;
}
