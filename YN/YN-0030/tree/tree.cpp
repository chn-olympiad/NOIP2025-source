#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e3;
int t,n,m,p[maxn];

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("5d",&t);
	while(t--){
		scanf("%d %d",&n,&m);
		int sum = 0;
		for(int i = 1;i <= n-1;i++){
			scanf("%d",&p[i]);	
			sum += p[i];
		}
		printf("%d\n",sum + 2);
	}
	
	return 0;
}
