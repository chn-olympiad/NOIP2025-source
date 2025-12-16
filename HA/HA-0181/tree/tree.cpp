#include<bits/stdc++.h>
#define int long long
using namespace std;
int t;
int n,m;
struct tree{
	int num;
	int ans;
	int ltree;
	vector<int> chid;
}leaf[8005];
void all_clear(){
	for(int i=1;i<=8005;i++){
		leaf[i].num=0;
		leaf[i].ans=0;
		leaf[i].ltree=1;
		leaf[i].chid.clear();
	}
	return;
}
void dfs(int id){
	leaf[id].ltree=1;
	if(leaf[id].chid.size()==0){
		leaf[id].ans=1,leaf[id].num=0;
		return ;
	}
	int mnum=0;
	int mid=0;
	int dans=0;
	for(int i=0;i<leaf[id].chid.size();i++){
		dfs(leaf[id].chid[i]);
		mnum=max(mnum,leaf[leaf[id].chid[i]].num);
		dans+=leaf[leaf[id].chid[i]].ans;
		leaf[id].ltree+=leaf[leaf[id].chid[i]].ltree;
	}
	if(mnum+2+dans<=leaf[id].ltree+1){
		leaf[id].num=leaf[id].ltree-1;
		leaf[id].ans=leaf[id].ltree+1;
	}
	else{
		leaf[id].num=mnum+1;
		leaf[id].ans=mnum+2+dans;
	}
	return;
}
void work(){
	all_clear();
	cin>>n>>m;
	for(int i=2,fa;i<=n;i++){
		cin>>fa;
		leaf[fa].chid.push_back(i);
	}
	dfs(1);
	cout<<leaf[1].ans<<'\n';
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		work();
	}
	return 0;
}
