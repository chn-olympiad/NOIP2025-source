#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
using ll=long long; 
ll n,m,ans,mi=1e17,t,a,b;
vector<ll> v;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		mi=min(mi,a+b);
		v.push_back(a);
	}
	sort(v.begin(),v.end());
	ans=m/mi*2LL;
	for(ll x:v){
		t++;
		m-=x;
		ans=max(ans,t+m/mi*2LL);
	}
	cout<<ans<<endl;
	return 0;
} 
