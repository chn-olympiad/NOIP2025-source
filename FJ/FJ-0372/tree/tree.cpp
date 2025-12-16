#include <bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],ans,h[8005];
vector<int> e[8005];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		ans=0;
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) scanf("%d",&p[i]);
		h[0]=-1;m=0;
		for(int i=1;i<=n;i++) h[i]=h[p[i]]+1,m=max(h[i],m);
		for(int i=1;i<=n;i++) ans+=m-h[i]+1;
		printf("%d\n",ans);
	}
	return 0;
}
