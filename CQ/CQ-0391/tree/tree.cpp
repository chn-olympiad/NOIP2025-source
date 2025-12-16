#include<bits/stdc++.h>
using namespace std;
long long t,n,m,x;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<n;i++)scanf("%lld",&x);
		printf("%lld\n",(1+m+1)*(m+1)/2*(n/(m+1))+n%m);
	}
	return 0;
}
