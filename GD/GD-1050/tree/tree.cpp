#include<bits/stdc++.h>
using namespace std;	
const int N=8e3+10,INF=-1e9;
int t,n,m;
vector<int> e[N];
void solve(){
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	for(int i=2;i<=n;i++){
		int fa;
		scanf("%d",fa);
		e[fa].push_back(i);
	} 
	if(m==1){
		printf("1\n");
	}else if(m==2){
		printf("%d\n",n+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		solve();
	}
	return 0;
} 
