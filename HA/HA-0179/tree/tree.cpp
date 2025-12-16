#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8020],w[8020],sum,ans,f[8020];
struct node{
	int num,pp[8020];
} son[8020];
void dfs(int x,int fa){
	if(!son[x].num){
		f[fa]=1;
		w[x]=son[fa].num;
		sum+=son[fa].num;
		return ;
	}
	for(int i=1;i<=son[x].num;i++){
		dfs(son[x].pp[i],x);
		w[x]=max(w[x],w[son[x].pp[i]]);
	}
	w[x]+=1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(son,0,sizeof(son));
		memset(w,0,sizeof(w));
		memset(f,0,sizeof(f));
		sum=0;
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			son[p[i]].num++;
			son[p[i]].pp[son[p[i]].num]=i;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			ans+=w[i];
			if(f[i]) sum--;
		}
		ans-=sum;
		cout<<ans<<endl;
	}
	return 0;
}
