#include<bits/stdc++.h>
using namespace std;
int T,n,m,in[10010];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		memset(in,0,sizeof(in));
		scanf("%d%d",&n,&m);
		int ans=3;
		for(int i=1,x=0;i<n;i++)
			scanf("%d",&x),in[x]++;
		for(int i=2;i<=n;i++)
			if(in[i])ans+=2;
			else ans+=1;
		if(m==1)printf("%d\n",n+1);
		else printf("%d\n",ans);
	}
	return 0;
} 
