#include<bits/stdc++.h>
using namespace std;
const int mxn=1e5+10;
typedef long long ll;
ll n,m,xx[mxn],yy[mxn],AA,sal[mxn];
ll ans=0;
void dfs(ll ca,ll summ){
	if(summ>m){
		if(ans<ca-1){
			ans=ca-1;
		}
		return ;
	} 
	for(ll i=1;i<=n;i++){
		if(sal[i]%2==1){
			sal[i]++;
			dfs(ca+1,summ+xx[i]);
			sal[i]--;
		}
		if(sal[i]%2==0){
			sal[i]++;
			dfs(ca+1,summ+yy[i]);
			sal[i]--;
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll minn=2e10;
	for(ll i=1;i<=n;i++){
		cin>>xx[i]>>yy[i];
		if(xx[i]==yy[i]){
			AA++;
		}
		minn=min(minn,xx[i]+yy[i]);
	}
	if(AA==n){
		cout<<m/(minn/2)<<'\n';
	}else{
		for(ll i=1;i<=n;i++){
			sal[i]=1;
		}
		dfs(0,0);
		cout<<ans<<'\n';
	}
	return 0;
}
