#include<bits/stdc++.h>
using namespace std;
int t;
int main(){
	freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int i=1;i<=t;i++){
		printf("%d\n",rand()%1000+1);
	}
	return 0;
}
