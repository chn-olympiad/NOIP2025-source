#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int p[N],n,m,t,ans,c[N],s[N];
vector<int> G[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		ans=-1;
		if(m==1){
			printf("%lld\n",n+1);
			continue;
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&p[i]);
			G[i].push_back(p[i]);
			G[p[i]].push_back(i); 
		}
		printf("%lld\n",m*(m+1)/2-1+2*m);
	}
	return 0;
}
