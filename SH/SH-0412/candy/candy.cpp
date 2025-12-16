#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100010],xy=1e10,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=0,y;i<n;i++){
		scanf("%lld%d",&x[i],&y);
		xy=min(xy,x[i]+y);
	}
	sort(x,x+n);
	for(long long i=0,sum=0;i<=n;i++){
		ans=max(ans,i+(m-sum)/xy*2);
		sum+=x[i];
	}
	cout<<ans;
}
