#include<iostream>
using namespace std;
int t,n,m;
struct tree{
	int p,id;
}node[10000];
int main(){
	freopen("tree.in","w",stdin);
	freopen("tree.out","r",stdout); 
	scanf("%d",&t);
	while (t--){
		scanf("%d%d",&n,&m);
		for (int i=2;i<=n;i++){
			node[i].id=i;
			scanf("%d",&node[i].p);
		}
		node[1].id=1;
		node[1].p=0;
		printf("%d",n);
	}
}
