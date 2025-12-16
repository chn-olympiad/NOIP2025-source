#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int t,n,m,ans;

struct node{
	int v,to,ss=0,dp;
	bool lv=1;
	int s[50];
}tree[8005];
int hm=0;
void dfs(int i){
	if(tree[i].ss==0 && tree[i].dp==m){
		tree[i].v=hm;
		hm++;
	}
	if(tree[i].ss==0 && tree[i].dp!=m){
		tree[i].v=0;
		return;
	}
	for(int j=1;j<=tree[i].ss;j++){
		dfs(tree[i].s[j]);
		tree[i].v=max(tree[i].v,tree[tree[i].s[j]].v+1);
	}
	
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	tree[1].lv=0;tree[1].to=0;tree[1].dp=0;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>tree[i].to;
			tree[tree[i].to].lv=0;
			tree[i].dp=tree[tree[i].to].dp+1;
			tree[tree[i].to].ss+=1;
			tree[tree[i].to].s[tree[tree[i].to].ss]=i;
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			if(tree[i].lv) {if(tree[i].v==0) ans++;}
			else ans+=tree[i].v+1;
		}
		cout<<ans<<endl;
	}
	return 0;
}
