#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e5+5;
ll n,m,mnpr=2e9+5,a[maxn],b[maxn],ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mnpr=min(mnpr,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ll sum=0;
	for(ll i=0;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+((m-sum)/mnpr)*2);
	}
	cout<<ans;
	return 0;
}
