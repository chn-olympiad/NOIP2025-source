#include<bits/stdc++.h>
using namespace std;
#define int long long
int t;
int n,m;
int p[8005];
vector<int>ns[8005];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&p[i]);
			ns[p[i]].push_back(i);
		}
	}
	return 0;
}
