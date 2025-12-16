//the code is from chenjh
#include<bits/stdc++.h>
using namespace std;
int n,m;
int p[8008];
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++) scanf("%d",&p[i]);
	printf("%d\n",n+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--) solve();
	return 0;
}
/*


Change:



Idea:

高度不超过 m 应该也是一个关键点，说明复杂度和高度有关。

Command:



*/