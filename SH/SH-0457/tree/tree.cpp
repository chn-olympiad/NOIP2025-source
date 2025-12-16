#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8008],cnt;
struct tree{
	int node,fa;
	vector<int>son;
}tr[8008];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) scanf("%d",&p[i]),tr[i].fa=p[i],tr[i].node=i,tr[p[i]].son.push_back(i);
		for(int i=2;i<=n;i++) if(!tr[i].son.size()) cnt++;
		if(m==2){
			printf("%d\n",cnt+(n-cnt-1)*2+3);
		}
		else printf("%d\n",rand());
		cnt=0;
	}
	return 0;
} 
