#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int n;
	ll m;
	cin>>n>>m;
	int p=1;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<a[p]+b[p]) p=i;
	}
	//cout<<a[p]+b[p]<<'\n';
	ll minn=a[p]+b[p];
	ll t=m/(a[p]+b[p]);
	//cout<<t<<'\n';
	sort(a+1,a+n+1);
	ll ans=0;
	for(ll i=t,k=0;k<=50&&i>=0;i--,k++){
		ll rr=m-minn*i;
		ll tot=i*2;
		//if(i==t) cout<<rr<<'\n';
		for(int j=1;j<=n;j++){
			if(rr-a[j]>=0){
				rr-=a[j];
				tot++;
			}
		}
		ans=max(ans,tot);
	}
	cout<<ans;
	return 0;
}
