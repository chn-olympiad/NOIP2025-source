#include<bits/stdc++.h>
using namespace std;
int testnum;
struct information{
	int id;
	int d;
	int v;
	int fa;
};
int n,m;
bool isleaf[8008];
information tree[8008],tree_backup[8008];
int calculate_depth(int x){
	if(tree[x].fa==1) return 1;	
	else return calculate_depth(tree[x].fa)+1;
}
void reset_information(int l){
	for(int i=1;i<=l;i++){
		tree[i].fa=tree[i].d=0;
		tree[i].id=i;
		tree[i].v=-1;
	}
}
bool cmp(const information &a,const information &b){
	return a.d>b.d||a.d==b.d&&a.id<b.id;
}
void back_up_tree(int l){
	for(int i=1;i<=l;i++){
		for(int j=1;j<=l;j++){
			if(tree[j].id==i){
				tree_backup[i].d=tree[j].d;
				tree_backup[i].fa=tree[j].fa;
				tree_backup[i].v=tree[j].v;
				tree_backup[i].id=i;
			}
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>testnum;
	for(int q=1;q<=testnum;q++){
		cin>>n>>m;
		vector<vector<int>> btm(n);
		fill(isleaf,isleaf+n+5,false);
		reset_information(n+5);
		tree[1].fa=1; tree[1].d=0; tree[1].id=1;
		for(int i=2;i<=n;i++){
			tree[i].id=i;
			cin>>tree[i].fa;
			btm[tree[i].fa].push_back(i);//actually it is not bottom, but son
			tree[i].id=i;
			if(tree[i].d==0) tree[i].d=calculate_depth(i);
//			cout<<tree[i].d<<" ";
		}
		for(int i=1;i<=n;i++){
			if(btm[i].size()==0) isleaf[i]=true;
		}
		back_up_tree(n+5);
		sort(tree+1,tree+n+1,cmp);
		for(int i=1;i<=n;i++){//value cauculation
//			cout<<tree[i].id<<"// ";
			if(tree[i].v!=-1) continue;
			if(isleaf[tree[i].id]){
				tree_backup[i].v=0;
//				cout<<tree_backup[i].v<<endl;
				for(int j=0;j<btm[tree[i].fa].size();j++){
					int k=btm[tree[i].fa][j];
					int x;
					for(x=1;x<=n;x++){
						if(tree[x].id==k) break;
					} 
//					if(tree[x].id==tree[i].id) continue;
					tree[x].v=j;
//					cout<<tree[x].v<<endl;
				}
				back_up_tree(n+5);
//				cout<<tree_backup[i].v<<endl;
			}else{
				tree[i].v=tree_backup[btm[tree[i].id][btm[tree[i].id].size()-1]].v+1;
				back_up_tree(n+5);
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++){
//			cout<<tree_backup[i].id<<" "<<tree_backup[i].v<<endl;
			if(!isleaf[i]) ans=ans+tree_backup[i].v+1;
			else if(tree_backup[i].v==0) ans++;
		}
		cout<<ans<<endl;
	}
}
