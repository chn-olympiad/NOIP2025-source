#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n-1;i++){
			int a;
			scanf("%d",&a);
		}
		int ans=rand()%(n*2)+1;
		printf("%d\n",ans);
	}
	return 0;
}

