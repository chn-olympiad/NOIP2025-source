#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long
ll n,m,x[100100],y[100100],mi=1e17,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(mi>x[i]+y[i])mi=x[i]+y[i];
	}
	ans=(m/mi)*2;
	m=m%mi;
	ll a=ans;
	ll sum=0;
	sort(x+1,x+1+n);
	for(ll i=1;i<=n;i++){
		sum+=x[i];
		ll k=(sum-m+mi-1)/mi;
		if(ans-k*2+i>a)a=ans-k*2+i;
	}
	cout<<a<<'\n';
	return 0;
}
