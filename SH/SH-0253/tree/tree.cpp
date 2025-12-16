#include<bits/stdc++.h>
using namespace std;
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++) {
		int n,m;
		scanf("%d %d",&n,&m);
		for(int j=1;j<n;j++) {
			int tmp;
			scanf("%d",&tmp);
		}
		printf("%d\n",n*m-1);
	}
}
