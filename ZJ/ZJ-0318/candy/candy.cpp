#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100001],y[100001],i,j,s=1e10,res,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		s=min(x[i]+y[i],s);
	}
	sort(x+1,x+1+n);
	ans=m/s*2;
	for(i=1;i<=n;i++){
		if(m>=x[i]){
			res++;
			m-=x[i];
			ans=max(ans,res+m/s*2);	
		}
		else break;
	}
	printf("%lld\n",ans);
	return 0;
}