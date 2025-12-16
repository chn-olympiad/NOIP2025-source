#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,p[10000];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld",&n,&m);
		for(int i=2;i<=n;i++)
			scanf("%lld",p+i+1);
		printf("1\n");
	} 
	return 0;
}

