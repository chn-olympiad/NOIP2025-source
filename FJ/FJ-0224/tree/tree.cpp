#include<bits/stdc++.h>
using namespace std;
int n,m,t;
struct node{
	int fa=0;
	int sons=0,sonssum=0;
	int s1;
}tree[8005];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>tree[i].fa;
			tree[tree[i].fa].sons++;
		}
		queue<int> hjm;
		for(int i=1;i<=n;i++){
			tree[i].s1=tree[i].sons;
			if(tree[i].sons==0){
				hjm.push(i);
			}
		}
		while(!hjm.empty()){
			int now=hjm.front();
			hjm.pop();
			if(tree[now].sonssum==0){
				tree[now].sonssum=tree[tree[now].fa].sonssum;
				tree[tree[now].fa].sonssum++;
			}else{
				tree[tree[now].fa].sonssum=max(tree[tree[now].fa].sonssum,tree[now].sonssum+1);
			}
			tree[tree[now].fa].sons--;
			if(tree[tree[now].fa].sons==0){
				hjm.push(tree[now].fa);
			}
		}
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(tree[i].s1!=0||tree[i].sonssum==0){
				ans+=tree[i].sonssum+1;
			}
		}
		cout<<ans<<endl;
	}

	return 0;
}

