#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int fa[N];
int t,n,m;
struct node{
	int l,r;
};
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int i=1;i<=t;i++){
		scanf("%d%d",&n,&m);fa[1]=1;
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
		}
		printf("%d",n*m-1);
	}
	return 0;
}

