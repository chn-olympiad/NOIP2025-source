#include<bits/stdc++.h>
using namespace std;
#define ll long long
int x[100010],y[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	int n,mn=INT_MAX;
	ll m,ans=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d%d",&x[i],&y[i]);
	for(int i=1;i<=n;i++)mn=min(mn,x[i]+y[i]);
	sort(x+1,x+1+n);
	ans=max(ans,m/mn*2);
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans=max(ans,i+m/mn*2);
	}
	printf("%lld",ans);
	return 0;
} 
