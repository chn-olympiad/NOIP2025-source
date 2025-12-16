#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+10;
ll n,m,candy1[N],candy2=LONG_LONG_MAX;
ll noc(ll k){
	return (k/candy2)*2;
}//num of candy
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	ll a,b;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		candy1[i]=a;
		candy2=min(candy2,a+b);
	}
	sort(candy1+1,candy1+1+n);
	ll ans=0;
	candy1[0]=0;
	for(int i=1;i<=n;i++){
		candy1[i]+=candy1[i-1];
	}
	for(int i=0;i<=n;i++){
		if(m<candy1[i])break;
		ans=max(ans,i+noc(m-candy1[i]));
	}
	cout<<ans<<endl;
	return 0;
}
