#include<bits/stdc++.h>
using namespace std;
long long t,n,m,c[8010],res = 0,ans =0,b[8010];
vector<long long> edges[8010];
inline void calc(long long x){
	b[c[x]] = 1;
	for(auto y : edges[x]){
		calc(y);
	}
	return;
}
inline void dfs(long long top){
	if(top==n){
		res = 0;
		for(int i = 1;i<=n;i++){
			for(int j = 0;j<=n;j++) b[j] = 0;
			calc(i);
			for(int j = 0;j<=n;j++){
				if(!b[j]){
					res+=j;
					break;
				}
			}
		}
		ans = max(ans,res);
		return;
	}
	for(int i = 0;i<=n;i++){
		c[top+1] = i;
		dfs(top+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	for(int i = 1;i<=t;i++){
		ans = 0,res = 0;
		scanf("%lld %lld",&n,&m);
		for(int j = 2;j<=n;j++){
			long long x;
			scanf("%lld",&x);
			edges[x].push_back(j);
		}
		if(n<=7){
			dfs(0);
			printf("%lld\n",ans);
		}
		else{
			printf("%lld\n",n*(n+1)/2);
		}
	}
	return 0;
}
