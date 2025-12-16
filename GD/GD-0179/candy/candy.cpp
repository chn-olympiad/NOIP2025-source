#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
#define ll long long
const int N=1e5+10;
const ll INF=1e18+10;
int n,i;
ll m,x[N],y[N],sum[N],ans,minsum=INF,cursum;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(i=1;i<=n;++i){
		scanf("%lld%lld",&x[i],&y[i]);
		sum[i]=x[i]+y[i];
		minsum=min(minsum,sum[i]);
	}
	sort(x+1,x+1+n);
	for(i=0,x[0]=0;i<=n;++i){
		cursum+=x[i];
		ans=max(ans,((ll)i)+(m-cursum)/minsum*2);
		if(cursum>m) break;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

