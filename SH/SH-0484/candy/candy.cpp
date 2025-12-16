#include<bits/stdc++.h>
using namespace std;
int n,x[100005],y,minn=2e9;
long long m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y);
		minn=min(minn,x[i]+y);
	}
	sort(x+1,x+n+1);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		if(m>=x[i]){
			m-=x[i];
			ans=max(ans,i+m/minn*2);
		}
		else{
			break;
		}
	}
	printf("%lld",ans);
	return 0;
}
