#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int sz=100000;
const ll inf=1e18;
int n;
ll ans,m,x[sz+5],y[sz+5],mn=inf;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n;i++){
		if(x[i]*2>mn) break;
		if(m<x[i]) break;
		m-=x[i];
		ans=max(ans,i+m/mn*2); 
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
