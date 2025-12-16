#include<bits/stdc++.h>
using namespace std;
const int maxn=2e4+10;
int t;
struct egg{
	int fa;
	int son;
}c[maxn*2];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
	       scanf("%d",&c[i].fa);
	       c[c[i].fa].son=i;
	   }
	   printf("%d\n",n*2-1);
    }
    return 0;
}
