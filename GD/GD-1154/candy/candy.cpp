#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool aaa;
ll n,m,a[100010],b[100010];
bool bbb;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//cout<<(&aaa-&bbb)/1048576; 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	ll mn=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ll ans=m/mn*2;
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
//		cout<<a[i]<<" "<<i<<" "<<m-a[i]<<" "<<mn<<'\n';
		if(a[i]<=m)ans=max(ans,i+(m-a[i])/mn*2);
//	cout<<ans<<'\n';
	}
	cout<<ans;
	return 0;
} 
