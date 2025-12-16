#include<bits/stdc++.h>
using namespace std;long long n,m,i,x,y[100001],z=2e9,s,l;
main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++)scanf("%d%d",&y[i],&x),z=min(z,x+y[i]);sort(y+1,y+1+n);
	for(i=1;i<n;i+=2){
		if(y[i]+y[i+1]<=z&&m>=y[i]+y[i+1])s+=2,m-=(y[i]+y[i+1]);else break;
	}l=s+2*(m/z);if(i<=n&&y[i]<z&&m>=y[i])l=max(l,s+1+2*((m-y[i])/z));
	printf("%lld",l);
} 
//!noip@Nov29,2025:dream
