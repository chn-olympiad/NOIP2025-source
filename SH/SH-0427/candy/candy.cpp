#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m;
ll x[N],y[N];
ll find_mn_pair(){
	ll ans=2e18+10;
	for(int i=1;i<=n;i++){
		if(x[i]+y[i]<ans){
			ans=x[i]+y[i];
		}
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	ll t=find_mn_pair();
	sort(x+1,x+n+1);
	ll i,ans=0;
	for(i=1;i<=n;i++){
		if(x[i]*2>=t) break;
		if(m>=x[i]) m-=x[i],ans++;
	}
	ll toadd=m/t;
	m%=t;
	toadd*=2;
	ans+=toadd;
	if(m>=x[i]) m-=x[i],ans++;
	else if(m+x[i-1]>=t) m+=x[i-1]-t,ans++;
	cout<<ans;
	return 0;
}
/*
2 10
1 4
3 3


3 15
1 7
2 3
3 1
*/
