#include<bits/stdc++.h>
#define fo(i,a,b)	for(int i=(a);i<=(b);i++)
using namespace std;
constexpr int N=1e5+5;
using ll = long long;
ll n,m,x[N],y[N],mn=1e18,sum,f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>n>>m;
	ll ans=0;
	fo(i,1,n)	cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	fo(i,0,n){
		sum+=x[i];
		if(sum>m)	break;
		ans=max<ll>(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<"\n";
	return 0;
}
