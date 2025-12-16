#include<bits/stdc++.h>
using namespace std;
long long n,m,mx=1e18,x[200000],y[200000];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mx=min(mx,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	long long ans=m/mx;
	m-=ans*mx;
	ans<<=1;
	for(int i=1;i<=n;i++){
		if(x[i]<=m){
			m-=x[i];
			ans++;
		}else if(i<n&&x[i]+x[i+1]<mx){
			m=m+mx-x[i]-x[i+1];
			i++;
		}
	}
	cout<<ans;
	return 0; 
}
