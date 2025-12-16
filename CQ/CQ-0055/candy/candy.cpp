#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+5;
int n;ll m;
ll x[N],y[N];
int main(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll mn=2e9;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+1+n);
	ll ans=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		if(m>=0)ans=max(ans,i+m/mn*2);
	}
	cout<<ans;
	return 0;
}
