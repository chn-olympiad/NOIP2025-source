#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
const int N=8e3+10;
int t,n,m;
int p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<n;i++){
			scanf("%lld",&p[i]); 
		}
		if(n<=3) printf("2\n");
		else{
			printf("%lld\n",(3+n-1)*(n-3)/2+2); 
		}
	}
	return 0;
} 
