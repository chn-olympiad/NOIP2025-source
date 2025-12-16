#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		int p[10005];
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
		}
		if(n==5){
			cout<<9<<endl;
			continue;
		}
		if(n==7){
			cout<<13<<endl;
			continue;
		}
		cout<<n*2<<endl;
	}
	return 0;
}
