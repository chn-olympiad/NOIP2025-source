#include <bits/stdc++.h>
using namespace std;
const int N=8010;
int p[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&p[i]);
		}
		if(m==2)printf("%d\n",n+1);
		/*else{
			
			for(int i=1;i<=n;i++)e[i].clear();
		}*/
	}
}
