#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int Maxn=3e5+7;
const ll inf=1e16;
int n;
ll m;
ll x[Maxn],y[Maxn];
ll minn=inf,maxx;
ll ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]+y[i]<minn){
			minn=x[i]+y[i];
			maxx=0;
		}
		if(x[i]+y[i]==minn){
			maxx=max(maxx,x[i]);
		}
	}
	
//	cout<<minn<<"\n";
	sort(x+1,x+n+1);
	ans=max(ans,m/minn*2);
	
	ll ret=0,now=0;
	for(int i=1;i<=n;i++){
		if(now+x[i]<=m){
			now+=x[i],ret++;
			ans=max(ans,(m-now)/minn*2+ret);
		}
	}
	
	printf("%lld",ans);
	
	

	return 0;
}
/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3


贪心
 
每种糖果有无限多个

每次一定选中单价最低的糖果

不可能存在超过两种糖果使得其都买了两个。 
 
*/
