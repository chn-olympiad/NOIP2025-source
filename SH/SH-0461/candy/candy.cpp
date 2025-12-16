#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=1e5+9;
int x[N],y[N],z=1e15;
int n,m;
int k;
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",x+i,y+i);
		z=min(z,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++){
		k+=x[i];
//		cout<<"k="<<k<<"\n";
		ans=max(ans,i+(m-k)/z*2);
//		cout<<"ans="<<ans<<"\n";
	}
	printf("%lld\n",ans);
	return 0;
}
