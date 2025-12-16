#include<bits/stdc++.h>
using namespace std;
int n,m;
struct node{
	int son[8005],p;
	int cntf=0,cnts=0;
	int w=-1;
}tr[8005];
int T;
int ans;
int dfs(int k){
	if(tr[k].cnts==0){
		tr[k].w=tr[tr[k].p].cntf;
		tr[tr[k].p].cntf++;
		if(tr[k].w==0) ans+=1;
		else ans+=0;
		return tr[k].w;
	}
	if(tr[k].w!=-1) return tr[k].w;
	for(int i=1;i<=tr[k].cnts;i++){
		tr[k].w=max(dfs(tr[k].son[i]),tr[k].w);
	}
	tr[k].w++;
	ans+=tr[k].w+1;
	return tr[k].w;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		tr[1].p=-1;
		for(int i=1;i<=n;i++){
			tr[i].cntf=0;
			tr[i].cnts=0;
			tr[i].w=-1;
		}
		for(int i=2;i<=n;i++){
			cin>>tr[i].p;
			tr[tr[i].p].cnts++;
			tr[tr[i].p].son[tr[tr[i].p].cnts]=i;
			
		}
		dfs(1);
		cout<<ans<<endl;
		//for(int i=1;i<=n;i++) cout<<i<<" "<<tr[i].w<<endl;
	}
	return 0;
}
