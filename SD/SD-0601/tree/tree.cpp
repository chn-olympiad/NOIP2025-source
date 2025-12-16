#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int p[maxn]; 
int t,m,n;
int x;
int main(){
	freopen("tree.in","w",stdin);
	freopen("tree.out","r",stdout);
	scanf("%d",&t);
	scanf("%d%d",&n,&m);
	if(n=1) {
		x=1;
		printf("%d",x);
	}
	else{
		for(int i=1;i<=n;i++)
		    scanf("%d",p[i]);
		
	}
}
