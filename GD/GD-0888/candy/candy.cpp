#include<bits/stdc++.h>
using namespace std;
int n,h=1;
long long m,x[200005],y[200005],minn=1e18,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;++i)scanf("%lld %lld",&x[i],&y[i]);
	for(int i=1;i<=n;++i)
		minn=min(minn,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(;h<n;++h){
		if(x[h]+x[h+1]>minn||m<x[h])break;
		else{
			m-=x[h];
			++ans;
		}
	}
	ans+=(m/minn)*2;
	m%=minn;
	if(m>=x[h]&&h<=n)++ans;
	printf("%lld",ans);
	return 0;
}
