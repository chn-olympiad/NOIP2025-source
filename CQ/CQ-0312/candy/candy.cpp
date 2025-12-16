#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,x[100005],y[100005],mn=1e18,mi=0,ans=0,mx=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]+y[i]<mn) mn=x[i]+y[i],mi=i,mx;
	}
	for(int i=1;i<=n;i++){
		if(x[i]*2<=mn){
			ans++;
			m-=x[i];
			mx=mx<x[i]?x[i]:mx;
		}
	}
	ans+=m/mn*2;
	m%=mn;
	if(m+mx>=mn) ans++;
	printf("%lld",ans);
	return 0;
}
/*
考场14min切掉，感觉有信心了。 
*/
