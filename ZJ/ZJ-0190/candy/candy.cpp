#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;long long m;scanf("%d%lld",&n,&m);
	long long mn=2e18;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",x+i,y+i);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;++i) x[i]+=x[i-1];
	long long ans=0;
	for(int i=0;i<=n;++i){
		if(x[i]>m) break; 
		ans=max(ans,i+((m-x[i])/mn)*2);
	}
	printf("%lld\n",ans);
	return 0;
}