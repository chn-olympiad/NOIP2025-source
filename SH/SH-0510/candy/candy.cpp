#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,bestC,bestID,ans;
ll x[100009],y[100009];
bool cmp(ll a,ll b){
	return a<b;
}
bool isA(){
	for(int i=1;i<=n;i++){
		if(x[i]!=y[i]) return 0;
	}
	return 1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(i==1){
			bestC=x[i]+y[i];
			bestID=1;
		}else if(x[i]+y[i]<bestC){
			bestC=x[i]+y[i];
			bestID=i;
		}
	}
	if(isA()){
		ll one=bestC/2*1LL;
		cout<<m/one<<endl;
		return 0;
	}
	if(n<=1000&&m<=10000){
		sort(x+1,x+n+1,cmp);
		for(ll i=1;i*bestC<=m;i++){
			ll nwm=m-i*bestC,sum=i*2;
			for(ll j=1;j<=n;j++){
				if(nwm-x[j]>=0){
					nwm-=x[j];
					sum++;
				}
			}
			ans=max(ans,sum);
		} 
		cout<<ans<<endl;
		return 0;
	} 
	ll summ=m/bestC*2;
	if(m%bestC>=x[bestID]) summ++;
	cout<<summ<<endl;
	return 0;
}
