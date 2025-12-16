#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,p;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for (int i=1;i<n;i++){
			scanf("%lld",&p);
		}
		printf("%lld\n",p);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
