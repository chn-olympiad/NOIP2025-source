#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
ll a[100010],b[100010];
ll minn=1e18;
ll sum,num;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+1+n); 
	for(int i=0;i<=n;i++){
		sum+=a[i];
		num=(m-sum)/minn;
		ans=max(ans,num*2+i);
	}
	cout<<ans;
	return 0;
}

