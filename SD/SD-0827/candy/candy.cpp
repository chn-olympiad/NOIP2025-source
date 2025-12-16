#include<bits/stdc++.h>
#include<cstdio>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,x[N],y[N],op[N],ans,f=0,minn=1e9+5;
void dfs(int cst,int num){
	if(cst==m){
		ans=max(ans,num);
		return;
	}
	if(cst>m) return;
	for(int i=1;i<=n;i++){
		int t=op[i];
		if(!op[i]) op[i]^=1,dfs(cst+x[i],num+1);
		else op[i]^=1,dfs(cst+y[i],num+1);
		op[i]=t;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]!=y[i]) f=1;
		minn=min(minn,min(x[i],y[i]));
	}
	if(f) dfs(0,0);
	else ans=m/minn;
	printf("%lld",ans);
	return 0;
} 
/*3 15
1 7
2 3
3 1

*/
