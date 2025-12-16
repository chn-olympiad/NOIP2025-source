#include<bits/stdc++.h>
using namespace std;

int T,n,m,a;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int i;
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(i=1;i<n;++i){
			scanf("%d",&a);
		}
		printf("%d\n",n);
	} 
	return 0;
} 
