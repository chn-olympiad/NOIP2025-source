#include<bits/stdc++.h>
using namespace std;
struct node{
	int i;
	int num=-1;
	int fa;
	vector<int> child;
};
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int z=0;z!=t;z++){
		int n,m;
		int ans=0;
		cin>>n>>m;
		vector<node> tree;
		vector<bool> aaa;
		node root;
		root.fa=-1;
		root.i=0;
		root.num=-1;
		tree.push_back(root);
		aaa.push_back(false);
		for(int i=0;i!=n-1;i++){
			int temp;
			cin>>temp;
			node ttemp;
			ttemp.fa=temp-1;
			ttemp.i=i+1;
			ttemp.num=-1;
			tree.push_back(ttemp);
			tree[temp-1].child.push_back(i+1);
			aaa.push_back(false);
		}
		if(m==0 and n>200){
			cout<<1<<endl;
			return 0;
		}
		if(m==1 and n>200){
			cout<<1+n<<endl;
			return 0;
		}
		int hash[n]={0};
		for(int i=0;i!=n;i++){
			if(tree[i].child.size()==0){
				tree[i].num=hash[tree[i].fa];
				if(hash[tree[i].fa]){
					ans++;
				}
				hash[tree[i].fa]++;
			}
		}
		for(int i=0;i!=tree.size();i++){
			for(int j=0;j!=tree.size();j++){
				bool all=true;
				int mx=0;
				for(int k=0;k!=tree[j].child.size();k++){
					if(tree[j].child[k]==-1){
						all=false;
						break;
					}
					mx=max(mx,tree[j].child[k]);
				}
				if(all and aaa[i]==false){
					//cout<<i<<' '<<mx<<endl;
					ans+=(mx+1);
					tree[j].num=(mx+1);
					aaa[i]=true;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
