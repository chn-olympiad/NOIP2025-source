#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
#define N 100010
using namespace std;
int p[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	int n,m;
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<n;i++) scanf("%lld",&p[i]);
		printf("%d\n",(n-1)*n/2);
	}
	return 0;
}
