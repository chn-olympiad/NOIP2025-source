#include<bits/stdc++.h>
using namespace std;
int f[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<n;i++){
			scanf("%d",&f[i]);
		}
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum+=i;
		}
		printf("%lld\n",sum);
	}
	return 0;
}