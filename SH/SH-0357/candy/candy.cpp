#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100009
#define INF 0x3f3f3f3f3f3f3f3fll
int n;ll m,x[N],y[N],mn,sum,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i)scanf("%lld%lld",&x[i],&y[i]);
	mn=INF;
	for(int i=1;i<=n;++i)mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);sum=0;ans=m/mn*2;
	for(int i=1;i<=n;++i){
		sum+=x[i];
		ans=max(ans,(m-sum)/mn*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}

