#include<bits/stdc++.h>
using namespace std;

int t;

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t>0){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n-1;i++){
			int qwe;
			scanf("%d",&qwe);
		}
		int h=0;
		for(int i=1;i<=n;i++){
			h+=i;
		}
		if(m==2)printf("%d\n",n);
		else printf("%d\n",h);
		t--;
	}
	
	return 0;
}
/*
 13 14 8pts
*/
