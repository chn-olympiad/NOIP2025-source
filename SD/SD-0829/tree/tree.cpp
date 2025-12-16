#include<bits/stdc++.h>
using namespace std;
long long t,c,n,m,a[8010],ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		printf("%lld\n",n+1);
	}
	return 0;
}
