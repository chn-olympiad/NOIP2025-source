#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const ll inf=4e9;
int n; ll m,x[N],y[N],sum,minn=inf,ans; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+1+n); ans=m/minn*2;
	for(int i=1;i<=n;i++){
		sum=sum+x[i];
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans<<"\n";
	return 0;
}
