#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue> 
#define int long long
using namespace std;
const int N=1e5;
int x[N+5],y[N+5],sum[N+5];
int n,m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)scanf("%lld%lld",x+i,y+i),sum[i]=x[i]+y[i];
	sort(x+1,x+n+1),sort(sum+1,sum+n+1);
	int ans=m/sum[1]*2,s=0;
	for(int i=1;i<=n;i++){
		s+=x[i];
		if(s>m)break;
		ans=max(ans,i+(m-s)/sum[1]*2);
	}
	cout<<ans;
}
