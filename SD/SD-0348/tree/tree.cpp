#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e5+10;
int T;
int n,m;
int p[N];
int main(){
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<n;i++) scanf("%d",&p[i]);
		printf("%d\n",n+1); 
	}
	return 0; 
} 

