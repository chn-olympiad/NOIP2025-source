#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>g[10100];
int t,n,m;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<n;i++){
			int a;
			scanf("%lld",&a);
			g[i].push_back(a);
			g[a].push_back(i);
		}if(m==1)cout<<n+1<<endl;
	}
	
	return 0;
}
